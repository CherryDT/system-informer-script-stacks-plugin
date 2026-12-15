#pragma once

// These official builds preserve the interfaces used by the plugins.
// Insertion points refer to ordinals in the pinned baseline export list.
namespace SiReviewedAbi
{
inline constexpr wchar_t BaselineRevision[] = L"25572e34946cda6ec0b58fcfc23278028e51cdba";
struct HostBuild
{
    const wchar_t* revision;
    unsigned exportCount;
    unsigned insertionPoints[2];
};

inline constexpr HostBuild HostBuilds[] = {
    // PhCreateKsiPlatformSupportString
    {L"d6fcff543b6401fa6f788717306018b0628fef18", 1417, {1020}},
    // Also inserts PhSearchControlMatchResult before PhSearchControlMatchZ.
    {L"4083a645e67a1ac669a92b348e31d163c8907125", 1418, {1020, 1171}},
};

struct HeaderChange
{
    const char* path;
    const char* baseline;
    const char* compatible;
};

inline constexpr HeaderChange HeaderChanges[] = {
    {"phlib/include/mapimg.h",
     "b6dba26fa1e0ce3ff4dff77917e2f192efd86037", "e5c6a52ea7c8538156d3cd2efca19f2d762eaace"},
    {"SystemInformer/include/appsup.h",
     "7cc3a294fa1cb3f9ebb9570dca90ed81c469f9e0", "9ff85a35c7979174c5e63cde4a2699950ce07218"},
    // PhCreateSearchControlEx changed, but neither plugin calls it. Both use
    // PhCreateSearchControl and pass opaque handles to the matching functions.
    {"phlib/include/searchbox.h",
     "55849ea6b49314188c79d7d3ce0583fc59a5f1fe", "922abad665c15876ebb49e15a157b4c7436701da"},
    {"phlib/include/searchmatch.h",
     "b52f2044d1dfec8162c9fbca822b6f5223fbf5f2", "d1aeaf5de4ae2ff8f96cfcc9200c9a1512f917e5"},
};
} // namespace SiReviewedAbi

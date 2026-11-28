/*
 * XREFs of ?MatchesStickyNote@RecentAppsCache@Discover@PenWorkspace@@AEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180456C1C
 * Callers:
 *     ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18045619C (-CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discov.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x1800858A0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1801A2FB8 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

bool __fastcall PenWorkspace::Discover::RecentAppsCache::MatchesStickyNote(__int64 a1, __int64 a2)
{
  _WORD *v2; // rax
  char v3; // di
  _WORD *v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx

  v2 = *(_WORD **)(a1 + 200);
  v3 = 0;
  if ( v2 && *v2 )
  {
    v5 = *(_WORD **)(a1 + 200);
    v6 = std::char_traits<unsigned short>::length(v5);
    return (unsigned int)std::wstring::compare(a2, v7, *(_QWORD *)(a2 + 16), v5, v6) == 0;
  }
  return v3;
}

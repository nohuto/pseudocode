/*
 * XREFs of ?_Reserve@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAX_K@Z @ 0x18044CC5C
 * Callers:
 *     ??$emplace_back@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfo@NotesManager@@@1@@Z @ 0x18043FC38 (--$emplace_back@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@-$vector@V-$shared_ptr@UViewInfo@No.c)
 *     ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z @ 0x1804566A8 (-GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV-$vector@V-$shared_ptr@UAppUsa.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAX_K@Z @ 0x18044C6AC (-_Reallocate@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@.c)
 */

void __fastcall std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v1 = a1[1];
  if ( !((a1[2] - v1) >> 4) )
  {
    v2 = (v1 - *a1) >> 4;
    if ( v2 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v3 = v2 + 1;
    v4 = (__int64)(a1[2] - *a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - (v4 >> 1) >= v4 )
      v5 = (v4 >> 1) + v4;
    else
      v5 = 0LL;
    if ( v5 < v3 )
      v5 = v3;
    std::vector<std::shared_ptr<MenuSection>>::_Reallocate((__int64)a1, v5);
  }
}

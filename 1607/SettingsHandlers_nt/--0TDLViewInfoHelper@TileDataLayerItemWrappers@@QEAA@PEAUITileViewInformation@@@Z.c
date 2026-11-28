/*
 * XREFs of ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1801A6A40
 * Callers:
 *     ?OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A6CA0 (-OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAA_NXZ @ 0x180237810 (-GetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x180237A80 (-GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ @ 0x180237E80 (-GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z @ 0x180238E00 (-SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239140 (-SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z @ 0x1802393E0 (-SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239680 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayerOption@12@@Z @ 0x1802DF820 (-InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1802DB544 (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
TileDataLayerItemWrappers::TDLViewInfoHelper *__fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        struct ITileViewInformation *a2)
{
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 31LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *(GUID *)((char *)this + 88) = GUID_NULL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITileViewInformation *))(*(_QWORD *)a2 + 8LL))(a2);
  TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(this);
  return this;
}

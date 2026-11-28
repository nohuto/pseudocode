/*
 * XREFs of ?Release@CCacheInstance@@QEAAJXZ @ 0x1800ACB7C
 * Callers:
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x180007800 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800A5338 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800A5610 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800A5768 (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ??$MakeAndInitialize@VCAppInfoEnumerator@@UIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Z @ 0x1800A5E10 (--$MakeAndInitialize@VCAppInfoEnumerator@@UIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Details@W.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800D8680 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1800F7F40 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18010DCE4 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180593E00 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCacheInstance::Release(CCacheInstance *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

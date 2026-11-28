/*
 * XREFs of ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x180185C38
 * Callers:
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800EF320 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F0260 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??_ECAppInfoEnumerator@@UEAAPEAXI@Z @ 0x1800F21B0 (--_ECAppInfoEnumerator@@UEAAPEAXI@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800F9CC0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800FA098 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?GetLatestCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@PEAPEAV1@@Z @ 0x1800FA9E0 (-GetLatestCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@PEAPEAV1@@Z.c)
 *     ??_ECAppResolverDataLayer@@UEAAPEAXI@Z @ 0x1800FAF10 (--_ECAppResolverDataLayer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCacheInstance *__fastcall CCacheInstance::`scalar deleting destructor'(CCacheInstance *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 1);
  CZeroInitNew::operator delete(this);
  return this;
}

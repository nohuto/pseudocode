/*
 * XREFs of IPropertyStore_GetUInt32 @ 0x1800D6114
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180029990 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18002B930 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?_GetInstalledBy@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z @ 0x18011652C (-_GetInstalledBy@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z.c)
 *     ?_GetStartPinOption@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z @ 0x180116578 (-_GetStartPinOption@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z.c)
 *     ?_IsImmersiveApplication@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z @ 0x1801165C4 (-_IsImmersiveApplication@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z.c)
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180159C88 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?SetKnownByStore@CPackageInformation@@UEAAJH@Z @ 0x1803FC980 (-SetKnownByStore@CPackageInformation@@UEAAJH@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804ECC48 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597670 (-QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     sub_1805A03BC @ 0x1805A03BC (sub_1805A03BC.c)
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A0CF0 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 *     ?Initialize@CCachedAppEntry@@QEAAJXZ @ 0x1805A1768 (-Initialize@CCachedAppEntry@@QEAAJXZ.c)
 *     ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x1805A2768 (-ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z.c)
 *     ?GetSplashScreenProperties@@YAJPEBGPEAUIPropertyStore@@PEAPEAG22@Z @ 0x1805D5628 (-GetSplashScreenProperties@@YAJPEBGPEAUIPropertyStore@@PEAPEAG22@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IPropertyStore_GetUInt32(__int64 a1, __int64 a2, ULONG *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt )
      v4 = PropVariantToUInt32(&pvar, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of IPropertyStore_GetUInt32 @ 0x180088CB4
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x180008F70 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180026100 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_GetInstalledBy@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z @ 0x180095228 (-_GetInstalledBy@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z.c)
 *     ?_GetStartPinOption@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z @ 0x180095274 (-_GetStartPinOption@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z.c)
 *     ?_IsImmersiveApplication@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z @ 0x1800952C0 (-_IsImmersiveApplication@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z.c)
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180184784 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804ED740 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x18056E014 (-ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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

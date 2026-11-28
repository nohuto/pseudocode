/*
 * XREFs of ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1802D48F4
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1802D7B94 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18039B1B0 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802D0864 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x1802D4850 (-SetForceDownload@@YAJPEAUIShellItem@@_N@Z.c)
 */

__int64 __fastcall SetForceDownloadIfNeeded(struct IShellItem *a1, char a2)
{
  unsigned int v4; // ebx
  ITEMIDLIST *v5; // r9
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  ((void (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 0x40000LL, &v7);
  if ( (v7 & 0x40000) == 0 && (int)GetUpdateInformation((IUnknown *)a1, 0LL, 0LL, v5) >= 0 )
    return (unsigned int)SetForceDownload(a1, a2);
  return v4;
}

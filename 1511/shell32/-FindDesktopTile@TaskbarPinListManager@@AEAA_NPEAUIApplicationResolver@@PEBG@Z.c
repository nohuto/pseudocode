/*
 * XREFs of ?FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z @ 0x1801127A4
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180112860 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F73E0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall TaskbarPinListManager::FindDesktopTile(
        TaskbarPinListManager *this,
        struct IApplicationResolver *a2,
        const unsigned __int16 *a3)
{
  char v3; // bl
  __int64 (__fastcall *v6)(CAppResolver *, const unsigned __int16 *, struct IShellItem **); // rbp
  int BestShortcutForAppID; // eax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
  v6 = *(__int64 (__fastcall **)(CAppResolver *, const unsigned __int16 *, struct IShellItem **))(*(_QWORD *)a2 + 64LL);
  if ( v6 == CAppResolver::GetBestShortcutForAppID )
    BestShortcutForAppID = CAppResolver::GetBestShortcutForAppID(a2, a3, (struct IShellItem **)SecuritySet);
  else
    BestShortcutForAppID = v6(a2, a3, (struct IShellItem **)SecuritySet);
  if ( BestShortcutForAppID >= 0 )
    v3 = 1;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCE,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)BestShortcutForAppID,
      SecuritySet[0]);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
  return v3;
}

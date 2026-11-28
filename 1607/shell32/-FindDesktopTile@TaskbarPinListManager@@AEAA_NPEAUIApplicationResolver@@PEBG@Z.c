/*
 * XREFs of ?FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z @ 0x180035E08
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180035BA0 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFCC0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TaskbarPinListManager::FindDesktopTile(
        TaskbarPinListManager *this,
        struct IApplicationResolver *a2,
        const unsigned __int16 *a3)
{
  char v3; // bl
  int (*v6)(CAppResolver *__hidden, const unsigned __int16 *, struct IShellItem **); // rax
  int BestShortcutForAppID; // eax
  struct IShellItem *v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  v6 = *(int (**)(CAppResolver *__hidden, const unsigned __int16 *, struct IShellItem **))(*(_QWORD *)a2 + 64LL);
  if ( v6 == CAppResolver::GetBestShortcutForAppID )
    BestShortcutForAppID = CAppResolver::GetBestShortcutForAppID(a2, a3, &v9);
  else
    BestShortcutForAppID = ((__int64 (__fastcall *)(struct IApplicationResolver *, const unsigned __int16 *, struct IShellItem **))v6)(
                             a2,
                             a3,
                             &v9);
  if ( BestShortcutForAppID < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCA,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)BestShortcutForAppID,
      (int)v9);
  else
    v3 = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v3;
}

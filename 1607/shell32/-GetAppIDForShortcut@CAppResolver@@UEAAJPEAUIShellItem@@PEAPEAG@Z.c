/*
 * XREFs of ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180013540
 * Callers:
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F08E0 (-GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForShortcut(CAppResolver *this, struct IShellItem *a2, unsigned __int16 **a3)
{
  int AppIDForShortcutObject; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  struct IShellLinkW *v10; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  AppIDForShortcutObject = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))a2->lpVtbl->BindToHandler)(
                             a2,
                             0LL,
                             &BHID_SFUIObject,
                             &GUID_000214f9_0000_0000_c000_000000000046);
  v7 = AppIDForShortcutObject;
  if ( AppIDForShortcutObject < 0 )
  {
    v9 = 759LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)AppIDForShortcutObject,
      (int)&v10);
    goto LABEL_4;
  }
  AppIDForShortcutObject = CAppResolver::GetAppIDForShortcutObject(this, v10, a2, a3);
  v7 = AppIDForShortcutObject;
  if ( AppIDForShortcutObject < 0 )
  {
    v9 = 760LL;
    goto LABEL_7;
  }
  v7 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return v7;
}

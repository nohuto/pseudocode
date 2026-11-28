/*
 * XREFs of ?GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F08E0
 * Callers:
 *     ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180013540 (-GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F0714 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForShortcutObject(
        CAppResolverCacheManager **this,
        struct IShellLinkW *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  int AppIDForShortcutImpl; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AppIDForShortcutImpl = CAppResolver::_GetAppIDForShortcutImpl(this - 1, a2, a3, a4);
  v5 = AppIDForShortcutImpl;
  if ( AppIDForShortcutImpl < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FF,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)AppIDForShortcutImpl);
  return v5;
}

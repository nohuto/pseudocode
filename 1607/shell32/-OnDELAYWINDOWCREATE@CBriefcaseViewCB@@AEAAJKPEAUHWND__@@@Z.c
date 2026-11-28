/*
 * XREFs of ?OnDELAYWINDOWCREATE@CBriefcaseViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1803DD6C4
 * Callers:
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1803DDF80 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1801716F8 (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     TaskDialogIndirect @ 0x180531178 (TaskDialogIndirect.c)
 */

__int64 __fastcall CBriefcaseViewCB::OnDELAYWINDOWCREATE(CFSFolder **this, __int64 a2, HWND a3)
{
  struct ICachedPrivateProfile *v5; // [rsp+40h] [rbp-C0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT pvar; // [rsp+F0h] [rbp-10h] BYREF

  if ( (int)CFSFolder::_GetDesktopIni(this[11], &v5) >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(struct ICachedPrivateProfile *, const wchar_t *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(
           v5,
           L".ShellClassInfo",
           L"RunWizard",
           0LL,
           11,
           &pvar) >= 0
      && pvar.iVal == -1 )
    {
      pvar.iVal = 0;
      (*(void (__fastcall **)(struct ICachedPrivateProfile *, const wchar_t *, const wchar_t *, _QWORD, PROPVARIANT *))(*(_QWORD *)v5 + 72LL))(
        v5,
        L".ShellClassInfo",
        L"RunWizard",
        0LL,
        &pvar);
      memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
      pTaskConfig.hInstance = g_hinst;
      pTaskConfig.cbSize = 160;
      pTaskConfig.hwndParent = a3;
      pTaskConfig.pszWindowTitle = (PCWSTR)6489;
      pTaskConfig.pszMainInstruction = (PCWSTR)6490;
      pTaskConfig.pszContent = (PCWSTR)6491;
      pTaskConfig.dwCommonButtons = 32;
      TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}

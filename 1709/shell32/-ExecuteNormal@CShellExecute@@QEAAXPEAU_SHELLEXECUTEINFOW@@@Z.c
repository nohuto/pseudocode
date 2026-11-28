/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004C0C0
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180025B94 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x1801BD4F0 (WOWShellExecute.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18004C1F0 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x18004C2EC (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004C3C0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x18004D0D4 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x18004D1F8 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004D2E0 (-_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     SetAppStartingCursor @ 0x180082DD0 (SetAppStartingCursor.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BC814 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1801BD064 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CShellExecute::ExecuteNormal(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  struct _SHELLEXECUTEINFOW *v3; // rdi
  int v4; // eax
  HRESULT v5; // edi
  bool v6; // dl
  __int64 v7; // rdx
  const WCHAR *lpClass; // rcx
  struct _SHELLEXECUTEINFOW *v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v9 = a2;
  SetAppStartingCursor(a2->hwnd);
  v3 = v9;
  if ( (v9->fMask & 0x2000) == 0 )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_EnableShellExecuteHooks) && (unsigned int)TryShellExecuteHooks(v9) != 1 )
    {
      CShellExecute::_ReportHinst(this, v9->hInstApp);
      goto LABEL_12;
    }
    v3 = v9;
  }
  if ( (int)CShellExecute::_Init(this, v3) >= 0 )
  {
    v4 = CShellExecute::SetWorkingDir(this, v9->lpDirectory);
    if ( v4 < 0 )
    {
      v7 = 1950LL;
    }
    else
    {
      v4 = CShellExecute::SetFile(this, v9->lpFile, v9->fMask & 0x400000);
      if ( v4 >= 0 )
      {
        if ( CShellExecute::_ShouldCreateBackgroundThread(this) )
        {
          v6 = (v9->fMask & 0x100000) != 0;
          if ( (v9->fMask & 0x100000) == 0 && (*((_DWORD *)this + 44) & 0x10003) == 1 )
          {
            v6 = (v9->fMask & 0x100000) != 0;
            if ( v9->lpVerb )
            {
              lpClass = v9->lpClass;
              if ( lpClass )
                v6 = !StrCmpICW(lpClass, L"folder")
                  && (!StrCmpICW(v9->lpVerb, L"explore") || !StrCmpICW(v9->lpVerb, L"open"));
            }
          }
          CShellExecute::_RunThreadMaybeWait(this, !v6);
        }
        else
        {
          v5 = SHCoInitialize();
          if ( v5 >= 0 )
            CShellExecute::_DoExecute((IUnknown *)this);
          if ( !v5 )
            CoUninitialize();
        }
        goto LABEL_12;
      }
      v7 = 1954LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v4,
      (int)v9);
  }
LABEL_12:
  SetAppStartingCursor(v9->hwnd);
}

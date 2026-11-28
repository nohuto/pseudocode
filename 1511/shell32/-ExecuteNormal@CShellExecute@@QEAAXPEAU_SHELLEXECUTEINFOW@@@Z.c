/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180078978
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180117AC0 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x18023CB10 (WOWShellExecute.c)
 * Callees:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180078A64 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x180078B14 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_SetFile@CShellExecute@@AEAAXPEBGH@Z @ 0x180079A38 (-_SetFile@CShellExecute@@AEAAXPEBGH@Z.c)
 *     ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x180079BA0 (-_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z.c)
 *     ?_Init@CShellExecute@@AEAA?AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z @ 0x180079C74 (-_Init@CShellExecute@@AEAA-AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     SetAppStartingCursor @ 0x1800BD8F0 (SetAppStartingCursor.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18023C2C8 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x18023C738 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CShellExecute::ExecuteNormal(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  bool v4; // si
  int v5; // esi
  const WCHAR *lpClass; // rcx

  v4 = 1;
  SetAppStartingCursor(a2->hwnd);
  if ( (a2->fMask & 0x2000) != 0
    || !(unsigned int)SHWindowsPolicy(&POLID_EnableShellExecuteHooks)
    || (unsigned int)TryShellExecuteHooks(a2) == 1 )
  {
    if ( (int)CShellExecute::_Init(this, a2) >= 1 )
    {
      CShellExecute::_SetWorkingDir(this, a2->lpDirectory);
      CShellExecute::_SetFile(this, a2->lpFile, a2->fMask & 0x400000);
      if ( CShellExecute::_ShouldCreateBackgroundThread(this) )
      {
        if ( (a2->fMask & 0x100000) != 0
          || (*((_DWORD *)this + 44) & 0x10003) == 1
          && a2->lpVerb
          && (lpClass = a2->lpClass) != 0LL
          && !StrCmpICW(lpClass, L"folder")
          && (!StrCmpICW(a2->lpVerb, L"explore") || !StrCmpICW(a2->lpVerb, L"open")) )
        {
          v4 = 0;
        }
        CShellExecute::_RunThreadMaybeWait(this, v4);
      }
      else
      {
        v5 = SHCoInitialize();
        if ( v5 >= 0 )
          CShellExecute::_DoExecute((IUnknown *)this);
        if ( !v5 )
          CoUninitialize();
      }
    }
  }
  else
  {
    CShellExecute::_ReportHinst(this, a2->hInstApp);
  }
  SetAppStartingCursor(a2->hwnd);
}

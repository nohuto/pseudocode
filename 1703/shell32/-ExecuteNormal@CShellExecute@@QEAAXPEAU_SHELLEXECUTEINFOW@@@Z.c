/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A81C
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180023574 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x1801BD700 (WOWShellExecute.c)
 * Callees:
 *     SetAppStartingCursor @ 0x1800481A0 (SetAppStartingCursor.c)
 *     ?_ShouldWaitForThread@CShellExecute@@AEAA_NPEBU_SHELLEXECUTEINFOW@@@Z @ 0x18004A8EC (-_ShouldWaitForThread@CShellExecute@@AEAA_NPEBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18004A940 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x18004AA30 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004AB00 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_SetFile@CShellExecute@@AEAAXPEBGH@Z @ 0x18004B724 (-_SetFile@CShellExecute@@AEAAXPEBGH@Z.c)
 *     ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x18004B880 (-_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z.c)
 *     ?_Init@CShellExecute@@AEAA?AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004B8F8 (-_Init@CShellExecute@@AEAA-AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BC404 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1801BCD4C (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CShellExecute::ExecuteNormal(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  int v4; // esi
  bool ShouldWaitForThread; // al

  SetAppStartingCursor(a2->hwnd, 1);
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
        ShouldWaitForThread = CShellExecute::_ShouldWaitForThread(this, a2);
        CShellExecute::_RunThreadMaybeWait(this, ShouldWaitForThread);
      }
      else
      {
        v4 = SHCoInitialize();
        if ( v4 >= 0 )
          CShellExecute::_DoExecute(this);
        if ( !v4 )
          CoUninitialize();
      }
    }
  }
  else
  {
    CShellExecute::_ReportHinst(this, a2->hInstApp);
  }
  SetAppStartingCursor(a2->hwnd, 0);
}

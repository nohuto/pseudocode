/*
 * XREFs of SHExecuteErrorMessageBox @ 0x18027B14C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007C540 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHRunDLLProcess @ 0x18024782C (SHRunDLLProcess.c)
 * Callees:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18027A1F8 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x18027A8AC (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 *     IsDesktopBandWindow @ 0x18027B020 (IsDesktopBandWindow.c)
 */

void __fastcall SHExecuteErrorMessageBox(char a1, HWND a2, int a3, const unsigned __int16 *a4, unsigned __int16 *a5)
{
  DWORD v6; // ebx
  __int64 v7; // rdi

  v6 = a3;
  v7 = (__int64)a2;
  if ( (a3 != -2147024703 && a3 != -2147024680 || (unsigned int)_ExecuteModernErrorDialog(a2, a3) == -2147221164) && a1 )
  {
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v6;
    if ( v7 )
      v7 &= -(__int64)((unsigned int)IsDesktopBandWindow(v7) != 0);
    _ExecErrorMsgBox((HWND)v7, a5, a4, v6);
  }
}

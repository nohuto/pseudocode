/*
 * XREFs of SHExecuteErrorMessageBox @ 0x18013D360
 * Callers:
 *     ?_TryErrorMsgBox@CShellExecute@@AEAAXK@Z @ 0x1800CE12C (-_TryErrorMsgBox@CShellExecute@@AEAAXK@Z.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CFFA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHRunDLLProcessEx @ 0x1802B6268 (SHRunDLLProcessEx.c)
 * Callees:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18013D3F4 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     IsDesktopBandWindow @ 0x18013D614 (IsDesktopBandWindow.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x1802D9724 (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 */

void __fastcall SHExecuteErrorMessageBox(char a1, HWND a2, unsigned int a3, const WCHAR *a4, unsigned __int16 *a5)
{
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi

  v6 = a3;
  v7 = (unsigned __int64)a2;
  if ( (a3 != -2147024703 && a3 != -2147024680
     || (unsigned int)_ExecuteModernErrorDialog(a2, a3, a3, (unsigned int)a4) == -2147221164)
    && a1 )
  {
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v6;
    if ( v7 )
      v7 &= -(__int64)((unsigned int)IsDesktopBandWindow(v7) != 0);
    _ExecErrorMsgBox((HWND)v7, a5, a4, v6);
  }
}

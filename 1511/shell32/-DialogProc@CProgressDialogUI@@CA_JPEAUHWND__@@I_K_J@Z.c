/*
 * XREFs of ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180031000
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180031984 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x180031C78 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 */

__int64 __fastcall CProgressDialogUI::DialogProc(
        HWND a1,
        unsigned int a2,
        unsigned __int64 a3,
        CProgressDialogUI *this)
{
  int v4; // ebx
  CProgressDialogUI *WindowLongPtrW; // rax
  unsigned __int64 v12; // r8

  v4 = 0;
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, (LONG_PTR)this);
    return (int)CProgressDialogUI::_OnInitDlg(this, a1, v12);
  }
  WindowLongPtrW = (CProgressDialogUI *)GetWindowLongPtrW(a1, 16);
  if ( WindowLongPtrW )
    return (int)CProgressDialogUI::_DialogProc(WindowLongPtrW, a1, a2, a3, (__int64)this);
  return v4;
}

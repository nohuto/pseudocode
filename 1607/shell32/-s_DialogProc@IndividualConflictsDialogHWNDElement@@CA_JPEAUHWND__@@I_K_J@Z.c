/*
 * XREFs of ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180477830
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180475890 (-_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180475BCC (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::s_DialogProc(
        HWND hWnd,
        int a2,
        unsigned __int64 a3,
        LONG_PTR a4)
{
  __int64 v5; // rbx
  IndividualConflictsDialogHWNDElement *WindowLongPtrW; // rsi
  int v10; // edi
  int v11; // edi
  int v12; // edi

  v5 = 0LL;
  WindowLongPtrW = (IndividualConflictsDialogHWNDElement *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 288) = hWnd;
    WindowLongPtrW = (IndividualConflictsDialogHWNDElement *)a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  if ( WindowLongPtrW )
  {
    v10 = a2 - 2;
    if ( v10 )
    {
      v11 = v10 - 270;
      if ( !v11 )
        return IndividualConflictsDialogHWNDElement::_OnInitDialog(WindowLongPtrW);
      v12 = v11 - 1;
      if ( !v12 )
        return IndividualConflictsDialogHWNDElement::_OnCommand(WindowLongPtrW, a3);
      if ( v12 == 1 )
      {
        a3 = (unsigned __int16)a3 & 0xFFF0;
        return IndividualConflictsDialogHWNDElement::_OnCommand(WindowLongPtrW, a3);
      }
    }
  }
  return v5;
}

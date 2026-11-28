/*
 * XREFs of ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180416A90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1804147C0 (-OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180414D10 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::s_DialogProc(HWND hWnd, int a2, unsigned __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rbx
  CConflictResolutionDlg *WindowLongPtrW; // rbp
  int v10; // edi
  int v11; // edi
  int v12; // edi

  v5 = 0LL;
  WindowLongPtrW = (CConflictResolutionDlg *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 248) = hWnd;
    WindowLongPtrW = (CConflictResolutionDlg *)a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  if ( WindowLongPtrW )
  {
    v10 = a2 - 2;
    if ( v10 )
    {
      v11 = v10 - 270;
      if ( !v11 )
        return CConflictResolutionDlg::OnInitDialog(WindowLongPtrW);
      v12 = v11 - 1;
      if ( !v12 )
        return CConflictResolutionDlg::OnCommand(WindowLongPtrW, a3);
      if ( v12 == 1 )
      {
        a3 = (unsigned __int16)a3 & 0xFFF0;
        return CConflictResolutionDlg::OnCommand(WindowLongPtrW, a3);
      }
    }
  }
  return v5;
}

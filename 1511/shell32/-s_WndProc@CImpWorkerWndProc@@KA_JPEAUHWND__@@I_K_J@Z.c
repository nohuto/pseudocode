/*
 * XREFs of ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180127050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180127280 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CImpWorkerWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  CSkyDriveNetworkStatesSSO *WindowLongPtrW; // rax
  CSkyDriveNetworkStatesSSO *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbp

  WindowLongPtrW = (CSkyDriveNetworkStatesSSO *)GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( **(__int64 (***)(CSkyDriveNetworkStatesSSO *__hidden, HWND, unsigned int, unsigned __int64, __int64))WindowLongPtrW == CSkyDriveNetworkStatesSSO::v_WndProc )
    v10 = CSkyDriveNetworkStatesSSO::v_WndProc(WindowLongPtrW, hWnd, Msg, wParam, lParam);
  else
    v10 = (**(__int64 (__fastcall ***)(CSkyDriveNetworkStatesSSO *, HWND, _QWORD, WPARAM, LPARAM))WindowLongPtrW)(
            WindowLongPtrW,
            hWnd,
            Msg,
            wParam,
            lParam);
  v11 = v10;
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    *((_QWORD *)v9 + 1) = 0LL;
  }
  return v11;
}

/*
 * XREFs of ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180065340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x1804106D8 (-AddWndRef@CImpWorkerWndProc@@AEAAXXZ.c)
 *     ?OnWindowDestroyed@CImpWorkerWndProc@@AEAAXXZ @ 0x180410858 (-OnWindowDestroyed@CImpWorkerWndProc@@AEAAXXZ.c)
 *     ?ReleaseWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x180410888 (-ReleaseWndRef@CImpWorkerWndProc@@AEAAXXZ.c)
 */

LRESULT __fastcall CImpWorkerWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  CImpWorkerWndProc *WindowLongPtrW; // rax
  CImpWorkerWndProc *v9; // rbx
  __int64 v10; // rsi

  WindowLongPtrW = (CImpWorkerWndProc *)GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  CImpWorkerWndProc::AddWndRef(WindowLongPtrW);
  v10 = (*(__int64 (__fastcall **)(CImpWorkerWndProc *, HWND, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v9 + 8LL))(
          v9,
          hWnd,
          Msg,
          wParam,
          lParam);
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    *((_QWORD *)v9 + 1) = 0LL;
    CImpWorkerWndProc::OnWindowDestroyed(v9);
  }
  CImpWorkerWndProc::ReleaseWndRef(v9);
  return v10;
}

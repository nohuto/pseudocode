/*
 * XREFs of ?s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180358090
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180356880 (-Release@CRatingsControl@@UEAAKXZ.c)
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180357338 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CRatingsControl::s_EditWindowProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rax
  CRatingsControl *v9; // rdi
  LONG_PTR v10; // rbx

  if ( Msg == 1 )
    SetWindowLongPtrW(hWnd, 0, *lParam);
  WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
  v9 = (CRatingsControl *)WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 18);
  v10 = CRatingsControl::_EditWindowProc((CRatingsControl *)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  CRatingsControl::Release(v9);
  return v10;
}

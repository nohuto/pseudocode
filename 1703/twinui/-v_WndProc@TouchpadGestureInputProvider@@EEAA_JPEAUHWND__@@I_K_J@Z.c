/*
 * XREFs of ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098740
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180098610 (-s_WndProcBase@-$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18047AAE8 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18047ABB0 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18047AC48 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

LRESULT __fastcall TouchpadGestureInputProvider::v_WndProc(
        TouchpadGestureInputProvider *this,
        HWND hwnd,
        UINT message,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rbx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0LL;
  switch ( message )
  {
    case 0x245u:
      TouchpadGestureInputProvider::_OnPointerUpdate(
        (TouchpadGestureInputProvider *)((char *)this - 16),
        (unsigned __int16)wParam);
      break;
    case 0x246u:
      TouchpadGestureInputProvider::_OnPointerDown(
        (TouchpadGestureInputProvider *)((char *)this - 16),
        (unsigned __int16)wParam);
      break;
    case 0x247u:
      TouchpadGestureInputProvider::_OnPointerUp(
        (TouchpadGestureInputProvider *)((char *)this - 16),
        (unsigned __int16)wParam);
      break;
    case 0x24Cu:
      LODWORD(this->m_outputHandler.ptr_) = 0;
      v7 = StopInteractionContext(this->_hwnd);
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xB3u,
          "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          v7);
      break;
    default:
      return DefWindowProcW(hwnd, message, wParam, lParam);
  }
  return v5;
}

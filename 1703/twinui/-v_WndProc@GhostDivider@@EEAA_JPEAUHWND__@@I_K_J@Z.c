/*
 * XREFs of ?v_WndProc@GhostDivider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D7810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall GhostDivider::v_WndProc(GhostDivider *this, HWND window, UINT message, WPARAM wparam, LPARAM lparam)
{
  LRESULT result; // rax

  result = 0LL;
  if ( message != 16 )
  {
    if ( message == 33 )
      return 3LL;
    else
      return DefWindowProcW(window, message, wparam, lparam);
  }
  return result;
}

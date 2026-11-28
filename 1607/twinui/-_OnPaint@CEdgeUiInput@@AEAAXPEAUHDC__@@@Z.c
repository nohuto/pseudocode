/*
 * XREFs of ?_OnPaint@CEdgeUiInput@@AEAAXPEAUHDC__@@@Z @ 0x18026FB00
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall CEdgeUiInput::_OnPaint(HWND *this, HDC a2)
{
  tagRECT rect; // [rsp+20h] [rbp-28h] BYREF

  if ( GetClipBox(a2, &rect) == 1 )
    GetClientRect(this[16], &rect);
  SHFillRectClr(a2, &rect, 0LL);
}

/*
 * XREFs of sub_1805990AC @ 0x1805990AC
 * Callers:
 *     sub_180599870 @ 0x180599870 (sub_180599870.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1805990AC(HWND hWnd)
{
  HDC v2; // rsi
  HBRUSH SolidBrush; // rax
  HBRUSH v4; // rbx
  BOOL result; // eax
  tagPAINTSTRUCT Paint; // [rsp+20h] [rbp-68h] BYREF

  v2 = BeginPaint(hWnd, &Paint);
  SolidBrush = CreateSolidBrush(0);
  v4 = SolidBrush;
  if ( SolidBrush )
    FillRect(v2, &Paint.rcPaint, SolidBrush);
  result = EndPaint(hWnd, &Paint);
  if ( v4 )
    return DeleteObject(v4);
  return result;
}

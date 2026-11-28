/*
 * XREFs of sub_180062B04 @ 0x180062B04
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_180281C74 @ 0x180281C74 (sub_180281C74.c)
 */

LONG __fastcall sub_180062B04(__int64 a1)
{
  LONG result; // eax
  HMONITOR v3; // rax
  HWND v4; // rax
  int v5; // [rsp+50h] [rbp+8h] BYREF

  result = GetWindowBand(*(_QWORD *)(a1 + 40), &v5);
  if ( result && v5 == 1 )
  {
    result = GetWindowLongW(*(HWND *)(a1 + 40), -20);
    if ( (result & 8) != 0 )
    {
      v3 = MonitorFromWindow(*(HWND *)(a1 + 40), 2u);
      v4 = (HWND)sub_180281C74(v3);
      return SetWindowPos(*(HWND *)(a1 + 40), v4, 0, 0, 0, 0, 0x13u);
    }
  }
  return result;
}

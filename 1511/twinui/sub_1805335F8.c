/*
 * XREFs of sub_1805335F8 @ 0x1805335F8
 * Callers:
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

ULONG __fastcall sub_1805335F8(__int64 a1, const WCHAR *a2)
{
  ULONG result; // eax

  result = SetWindowTextW(*(HWND *)(a1 + 144), a2);
  if ( *(_BYTE *)(a1 + 264) )
  {
    if ( (qword_18075F640 & 8) != 0 )
      return sub_1800E4BC4(RegHandle, &stru_180658D10);
  }
  return result;
}

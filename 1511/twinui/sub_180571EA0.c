/*
 * XREFs of sub_180571EA0 @ 0x180571EA0
 * Callers:
 *     sub_1804F2DE0 @ 0x1804F2DE0 (sub_1804F2DE0.c)
 *     sub_1804F953C @ 0x1804F953C (sub_1804F953C.c)
 *     sub_180592430 @ 0x180592430 (sub_180592430.c)
 *     sub_180592540 @ 0x180592540 (sub_180592540.c)
 * Callees:
 *     sub_18013FAB4 @ 0x18013FAB4 (sub_18013FAB4.c)
 */

__int64 __fastcall sub_180571EA0(HKEY a1, const WCHAR *a2, const WCHAR *a3, BYTE *a4)
{
  __int64 result; // rax

  result = sub_18013FAB4(a1, a2, a3, 3u, a4, 8u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

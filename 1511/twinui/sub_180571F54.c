/*
 * XREFs of sub_180571F54 @ 0x180571F54
 * Callers:
 *     sub_18025138C @ 0x18025138C (sub_18025138C.c)
 *     sub_18025CD08 @ 0x18025CD08 (sub_18025CD08.c)
 *     sub_1802D4830 @ 0x1802D4830 (sub_1802D4830.c)
 *     sub_180355CE8 @ 0x180355CE8 (sub_180355CE8.c)
 *     sub_18035C5E0 @ 0x18035C5E0 (sub_18035C5E0.c)
 *     sub_1804C6150 @ 0x1804C6150 (sub_1804C6150.c)
 *     sub_18054FCDC @ 0x18054FCDC (sub_18054FCDC.c)
 *     sub_180571ED4 @ 0x180571ED4 (sub_180571ED4.c)
 *     sub_180587630 @ 0x180587630 (sub_180587630.c)
 *     sub_180587C5C @ 0x180587C5C (sub_180587C5C.c)
 *     sub_180592430 @ 0x180592430 (sub_180592430.c)
 *     sub_18059DC10 @ 0x18059DC10 (sub_18059DC10.c)
 * Callees:
 *     sub_18013FAB4 @ 0x18013FAB4 (sub_18013FAB4.c)
 */

__int64 __fastcall sub_180571F54(HKEY a1, const WCHAR *a2, const WCHAR *a3, BYTE *a4)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
    result = 534LL;
  else
    result = sub_18013FAB4(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

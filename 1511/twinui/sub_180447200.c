/*
 * XREFs of sub_180447200 @ 0x180447200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180446130 @ 0x180446130 (sub_180446130.c)
 *     sub_1804470D8 @ 0x1804470D8 (sub_1804470D8.c)
 */

__int64 __fastcall sub_180447200(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = sub_1804470D8(a1 - 16);
  if ( (int)result >= 0 )
    return sub_180446130(a1 + 112, a2, a3);
  return result;
}

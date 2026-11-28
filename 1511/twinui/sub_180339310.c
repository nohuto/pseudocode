/*
 * XREFs of sub_180339310 @ 0x180339310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1803394B0 @ 0x1803394B0 (sub_1803394B0.c)
 */

__int64 __fastcall sub_180339310(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180264E88((void **)(a1 + 8), a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return sub_1803394B0(a1 - 360);
  return result;
}

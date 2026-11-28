/*
 * XREFs of sub_18027B700 @ 0x18027B700
 * Callers:
 *     sub_18027CB60 @ 0x18027CB60 (sub_18027CB60.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027B700(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v4; // xmm1

  v2 = *a2;
  *(_BYTE *)(a1 + 32) = 1;
  result = a1;
  v4 = a2[1];
  *(_OWORD *)a1 = v2;
  *(_OWORD *)(a1 + 16) = v4;
  return result;
}

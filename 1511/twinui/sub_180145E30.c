/*
 * XREFs of sub_180145E30 @ 0x180145E30
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall sub_180145E30(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1

  result = a2;
  v3 = xmmword_1807592B0;
  *a2 = xmmword_1807592A0;
  v4 = xmmword_1807592C0;
  a2[1] = v3;
  v5 = xmmword_1807592D0;
  a2[2] = v4;
  a2[3] = v5;
  return result;
}

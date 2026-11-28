/*
 * XREFs of sub_180145DF0 @ 0x180145DF0
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall sub_180145DF0(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1

  result = a2;
  v3 = xmmword_1807592F0;
  *a2 = xmmword_1807592E0;
  v4 = xmmword_180759300;
  a2[1] = v3;
  v5 = xmmword_180759310;
  a2[2] = v4;
  a2[3] = v5;
  return result;
}

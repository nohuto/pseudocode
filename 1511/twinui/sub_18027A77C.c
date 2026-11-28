/*
 * XREFs of sub_18027A77C @ 0x18027A77C
 * Callers:
 *     sub_180279560 @ 0x180279560 (sub_180279560.c)
 *     sub_18027AA78 @ 0x18027AA78 (sub_18027AA78.c)
 * Callees:
 *     sub_180278578 @ 0x180278578 (sub_180278578.c)
 */

_OWORD *__fastcall sub_18027A77C(__int64 a1, __int64 a2, int a3)
{
  _OWORD *v3; // r9
  _OWORD *result; // rax
  __int128 v5; // xmm2
  _OWORD v6[4]; // [rsp+20h] [rbp-40h] BYREF

  sub_180278578((__int64)v6, (float)a3);
  result = v3;
  v5 = v6[0];
  v3[1] = v6[1];
  v3[2] = v6[2];
  v3[3] = v6[3];
  *v3 = v5;
  return result;
}

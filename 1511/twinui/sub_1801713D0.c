/*
 * XREFs of sub_1801713D0 @ 0x1801713D0
 * Callers:
 *     sub_180171440 @ 0x180171440 (sub_180171440.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801713D0(__int64 a1, _OWORD *a2)
{
  _OWORD *v2; // rcx
  __int64 result; // rax
  _OWORD *v4; // rdx
  __int128 v5; // xmm0

  v2 = (_OWORD *)(a1 + 108);
  result = 128LL;
  *a2 = *v2;
  a2[1] = v2[1];
  a2[2] = v2[2];
  a2[3] = v2[3];
  a2[4] = v2[4];
  a2[5] = v2[5];
  a2[6] = v2[6];
  v4 = a2 + 8;
  v5 = v2[7];
  v2 += 8;
  *(v4 - 1) = v5;
  *v4 = *v2;
  v4[1] = v2[1];
  v4[2] = v2[2];
  v4[3] = v2[3];
  return result;
}

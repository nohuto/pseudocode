/*
 * XREFs of sub_180530650 @ 0x180530650
 * Callers:
 *     sub_18053231C @ 0x18053231C (sub_18053231C.c)
 *     sub_180535620 @ 0x180535620 (sub_180535620.c)
 *     sub_180536C08 @ 0x180536C08 (sub_180536C08.c)
 * Callees:
 *     sub_1802252B4 @ 0x1802252B4 (sub_1802252B4.c)
 */

int *__fastcall sub_180530650(int *a1, int *a2, _OWORD *a3, int *a4)
{
  int v6; // eax
  int v7; // r8d
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  int *result; // rax
  int v12[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)a1 = *a3;
  v6 = *a2;
  v7 = -a2[1];
  a1[3] -= a2[1];
  v8 = -v6;
  *a1 += v8;
  a1[2] += v8;
  a1[1] += v7;
  *(_OWORD *)a1 = *(_OWORD *)sub_1802252B4(v12, a1, a4[3] - a4[1], a2[3] - a2[1]);
  v9 = *a4;
  v10 = a4[1];
  *a1 += *a4;
  a1[2] += v9;
  result = a1;
  a1[3] += v10;
  a1[1] += v10;
  return result;
}

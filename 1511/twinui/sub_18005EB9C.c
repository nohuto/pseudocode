/*
 * XREFs of sub_18005EB9C @ 0x18005EB9C
 * Callers:
 *     sub_18005EC18 @ 0x18005EC18 (sub_18005EC18.c)
 *     sub_1803F1338 @ 0x1803F1338 (sub_1803F1338.c)
 * Callees:
 *     sub_18005F348 @ 0x18005F348 (sub_18005F348.c)
 */

_DWORD *__fastcall sub_18005EB9C(_DWORD *a1, _DWORD *a2)
{
  int v2; // r8d
  int v3; // eax
  _OWORD *v4; // rax
  _OWORD *v5; // r10
  _DWORD *v6; // r9
  _DWORD *v7; // r8
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1[14] - a1[12];
  v3 = a1[15] - a1[13];
  *a2 = 0;
  a2[1] = 0;
  a2[2] = v2;
  a2[3] = v3;
  v4 = (_OWORD *)sub_18005F348(a1 + 102, v9, a2, a1);
  *v5 = *v4;
  *v7 += v6[97];
  v7[2] -= v6[98];
  v7[1] += v6[99];
  v7[3] -= v6[100];
  return v7;
}

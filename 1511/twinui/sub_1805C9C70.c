/*
 * XREFs of sub_1805C9C70 @ 0x1805C9C70
 * Callers:
 *     sub_1805C8884 @ 0x1805C8884 (sub_1805C8884.c)
 * Callees:
 *     sub_1805C9B30 @ 0x1805C9B30 (sub_1805C9B30.c)
 */

__int64 __fastcall sub_1805C9C70(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // r10d
  int v6; // r8d
  int v7; // ecx
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  v5 = a4[11];
  v6 = HIDWORD(a3) - a4[26];
  v7 = a4[2] + a4[4];
  v9[0] = v10 / (a4[1] + a4[3]);
  v9[1] = v6 / v7;
  v9[3] = a4[12] + v6 / v7;
  v9[2] = v9[0] + v5;
  sub_1805C9B30((unsigned int)(v9[0] + v5), a2, v9, a4);
  return a2;
}

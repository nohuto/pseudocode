/*
 * XREFs of sub_1802A6EF0 @ 0x1802A6EF0
 * Callers:
 *     sub_1802A6F40 @ 0x1802A6F40 (sub_1802A6F40.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A7018 @ 0x1802A7018 (sub_1802A7018.c)
 */

__int64 __fastcall sub_1802A6EF0(__int64 a1, __int64 a2, float *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)(a1 + 392) = (int)*a3;
  *(_DWORD *)(a1 + 396) = (int)a3[1];
  v3 = sub_1802A7018(a1);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 521, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v3);
  return v4;
}

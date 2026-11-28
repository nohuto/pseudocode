/*
 * XREFs of sub_18028FD24 @ 0x18028FD24
 * Callers:
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 *     sub_180294DB0 @ 0x180294DB0 (sub_180294DB0.c)
 *     sub_1802A6CC0 @ 0x1802A6CC0 (sub_1802A6CC0.c)
 *     sub_1802A6F40 @ 0x1802A6F40 (sub_1802A6F40.c)
 * Callees:
 *     sub_18001029C @ 0x18001029C (sub_18001029C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18028FD24(_DWORD *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18001029C(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 58, (int)"shell\\twinui\\experiencemanagers\\lib\\lightdismisshelper.cpp", v4);
  return v5;
}

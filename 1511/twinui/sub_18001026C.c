/*
 * XREFs of sub_18001026C @ 0x18001026C
 * Callers:
 *     sub_180108940 @ 0x180108940 (sub_180108940.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_18029DC50 @ 0x18029DC50 (sub_18029DC50.c)
 * Callees:
 *     sub_18001029C @ 0x18001029C (sub_18001029C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18001026C(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18001029C(a1, 2050LL, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 53LL, "shell\\twinui\\experiencemanagers\\lib\\lightdismisshelper.cpp", (unsigned int)v3);
  return v4;
}

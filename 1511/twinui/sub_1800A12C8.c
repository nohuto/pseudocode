/*
 * XREFs of sub_1800A12C8 @ 0x1800A12C8
 * Callers:
 *     sub_180109B68 @ 0x180109B68 (sub_180109B68.c)
 *     sub_18010AD90 @ 0x18010AD90 (sub_18010AD90.c)
 *     sub_18010AE10 @ 0x18010AE10 (sub_18010AE10.c)
 *     sub_18010B080 @ 0x18010B080 (sub_18010B080.c)
 *     sub_18010C214 @ 0x18010C214 (sub_18010C214.c)
 *     sub_180147724 @ 0x180147724 (sub_180147724.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 *     sub_180296190 @ 0x180296190 (sub_180296190.c)
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 *     sub_1802A1920 @ 0x1802A1920 (sub_1802A1920.c)
 *     sub_1802A1B88 @ 0x1802A1B88 (sub_1802A1B88.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134CE0 @ 0x180134CE0 (sub_180134CE0.c)
 */

__int64 __fastcall sub_1800A12C8(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 32);
  if ( !v3 )
    return 0LL;
  v4 = sub_180134CE0(a1 + 80, v3, v2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 667LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v4);
  return v5;
}

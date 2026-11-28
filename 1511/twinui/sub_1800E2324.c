/*
 * XREFs of sub_1800E2324 @ 0x1800E2324
 * Callers:
 *     sub_1800E3840 @ 0x1800E3840 (sub_1800E3840.c)
 *     sub_1804E2340 @ 0x1804E2340 (sub_1804E2340.c)
 * Callees:
 *     sub_1800E2E9C @ 0x1800E2E9C (sub_1800E2E9C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800E2324(int a1, int a2, int a3, int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_1800E2E9C(a1, a2, 0, 0, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 616LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v4);
  return v5;
}

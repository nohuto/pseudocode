/*
 * XREFs of sub_18000C8A0 @ 0x18000C8A0
 * Callers:
 *     sub_1800AE250 @ 0x1800AE250 (sub_1800AE250.c)
 * Callees:
 *     sub_18000C340 @ 0x18000C340 (sub_18000C340.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000C8A0(float *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_18000C340(a1);
  v2 = sub_1800A6540(a1, a1 + 98);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(
      retaddr,
      1451LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v2);
  return v3;
}

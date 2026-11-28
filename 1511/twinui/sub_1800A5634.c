/*
 * XREFs of sub_1800A5634 @ 0x1800A5634
 * Callers:
 *     sub_18000CB50 @ 0x18000CB50 (sub_18000CB50.c)
 *     sub_18000CEB0 @ 0x18000CEB0 (sub_18000CEB0.c)
 *     sub_18000CFD0 @ 0x18000CFD0 (sub_18000CFD0.c)
 *     sub_180144F50 @ 0x180144F50 (sub_180144F50.c)
 * Callees:
 *     sub_1800AEBFC @ 0x1800AEBFC (sub_1800AEBFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800A5634(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_1800AEBFC(a1, a1, 1025LL, a2 | (unsigned __int64)(a3 << 16));
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      retaddr,
      2331LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v3);
  return v4;
}

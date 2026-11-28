/*
 * XREFs of sub_1800A8100 @ 0x1800A8100
 * Callers:
 *     sub_180119EAC @ 0x180119EAC (sub_180119EAC.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 */

__int64 __fastcall sub_1800A8100(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18013F7AC(a1, a1 - 80, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      retaddr,
      1282LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v3);
  return v4;
}

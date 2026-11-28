/*
 * XREFs of sub_18000ED70 @ 0x18000ED70
 * Callers:
 *     sub_1800A00BC @ 0x1800A00BC (sub_1800A00BC.c)
 * Callees:
 *     sub_180043884 @ 0x180043884 (sub_180043884.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000ED70(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_180043884(a1 + 8, a1 - 96);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      550LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v1);
  return v2;
}

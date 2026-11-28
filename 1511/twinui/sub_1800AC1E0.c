/*
 * XREFs of sub_1800AC1E0 @ 0x1800AC1E0
 * Callers:
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 * Callees:
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800AC1E0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1800ABDC8(a1 - 32, a1 + 272, *(_BYTE *)(a1 + 846) == 0 ? 2 : 0);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      810LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v1);
  return v2;
}

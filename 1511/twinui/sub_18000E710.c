/*
 * XREFs of sub_18000E710 @ 0x18000E710
 * Callers:
 *     sub_1800104F0 @ 0x1800104F0 (sub_1800104F0.c)
 * Callees:
 *     sub_18000E78C @ 0x18000E78C (sub_18000E78C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000E710(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18000E78C(a1 - 32, L"OnDimmedStateChanged", 0LL);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      949LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v1);
  return v2;
}

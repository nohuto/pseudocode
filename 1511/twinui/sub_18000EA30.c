/*
 * XREFs of sub_18000EA30 @ 0x18000EA30
 * Callers:
 *     sub_18000F318 @ 0x18000F318 (sub_18000F318.c)
 * Callees:
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18000EA30(__int64 a1)
{
  int v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18011E080(a1 + 448);
  if ( v1 < 0 )
    sub_180145174(
      retaddr,
      716LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v1);
  return 0LL;
}

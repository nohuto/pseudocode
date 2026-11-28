/*
 * XREFs of sub_1801088F0 @ 0x1801088F0
 * Callers:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 * Callees:
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1801088F0(__int64 a1)
{
  int v2; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = sub_18011E080(a1 + 272);
  if ( v2 < 0 )
    sub_180145174(
      retaddr,
      1433LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v2);
  sub_1800A2BBC(a1 + 16, 0, 0, 0, 0LL);
  return 0LL;
}

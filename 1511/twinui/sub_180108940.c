/*
 * XREFs of sub_180108940 @ 0x180108940
 * Callers:
 *     sub_1800A00BC @ 0x1800A00BC (sub_1800A00BC.c)
 * Callees:
 *     sub_18001026C @ 0x18001026C (sub_18001026C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180108940(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18011E080(a1 + 240);
  if ( v4 < 0 )
    sub_180145174(
      retaddr,
      1421LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v4);
  if ( *(_DWORD *)(a1 + 232) )
    return 0LL;
  v6 = a1 == 88 ? 0LL : a1 - 80;
  v7 = sub_18001026C(a1 + 216, v6, *(_QWORD *)(a2 + 32));
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    1425,
    (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    v7);
  return v8;
}

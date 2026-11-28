/*
 * XREFs of sub_18000EA10 @ 0x18000EA10
 * Callers:
 *     sub_1800A1ABC @ 0x1800A1ABC (sub_1800A1ABC.c)
 * Callees:
 *     sub_18000E78C @ 0x18000E78C (sub_18000E78C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18000EA10(__int64 a1, __int64 a2, char a3)
{
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a2 + 48) != 1 )
  {
    v4 = sub_18000E78C(a1 - 96, (const WCHAR *)L"OnUserSessionIdle", a3);
    if ( v4 < 0 )
      sub_180145174(
        retaddr,
        755LL,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (unsigned int)v4);
  }
  return 0LL;
}

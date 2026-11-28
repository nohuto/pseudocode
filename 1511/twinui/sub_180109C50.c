/*
 * XREFs of sub_180109C50 @ 0x180109C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180108BB4 @ 0x180108BB4 (sub_180108BB4.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180296290 @ 0x180296290 (sub_180296290.c)
 */

__int64 __fastcall sub_180109C50(__int64 a1, char a2)
{
  char v3; // dl
  bool v5; // zf
  int v6; // eax
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (a2 & 2) != 0;
  if ( v3 != *(_BYTE *)(a1 + 388) )
  {
    v5 = *(_DWORD *)(a1 + 272) == 0;
    *(_BYTE *)(a1 + 388) = v3;
    if ( !v5 || (unsigned __int8)sub_180296290(a1 - 48, 0LL) )
    {
      if ( *(_DWORD *)(a1 + 272) != 1 )
        return 0LL;
      if ( !(unsigned __int8)sub_180296290(a1 - 48, 1LL) )
        return 0LL;
      v6 = sub_180108BB4(a1 - 48, *(_DWORD *)(a1 + 272));
      if ( v6 >= 0 )
        return 0LL;
      v7 = 371LL;
    }
    else
    {
      v6 = sub_1801095C0(a1 - 48, 2u);
      if ( v6 >= 0 )
        return 0LL;
      v7 = 366LL;
    }
    sub_180145174(
      retaddr,
      v7,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v6);
  }
  return 0LL;
}

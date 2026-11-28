/*
 * XREFs of sub_18000C8E0 @ 0x18000C8E0
 * Callers:
 *     sub_1800A1ABC @ 0x1800A1ABC (sub_1800A1ABC.c)
 * Callees:
 *     sub_18000BC94 @ 0x18000BC94 (sub_18000BC94.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000C8E0(__int64 a1, __int64 a2, char a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 360) != 2 )
    return 0LL;
  v4 = sub_18000BC94(a1 - 80);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    1396LL,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)v4);
  return v5;
}

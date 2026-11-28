/*
 * XREFs of sub_180292CF0 @ 0x180292CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180292C00 @ 0x180292C00 (sub_180292C00.c)
 */

__int64 __fastcall sub_180292CF0(__int64 a1, __int64 a2, char a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
    return 0LL;
  v3 = sub_180292C00(a1 - 56);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      252,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v3);
  return v4;
}

/*
 * XREFs of sub_1802982B0 @ 0x1802982B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047A50 @ 0x180047A50 (sub_180047A50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1802982B0(__int64 a1, __int64 a2, char a3)
{
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a3 & 0x11) != 0 )
  {
    v3 = sub_180047A50(a1 - 16);
    if ( v3 < 0 )
      sub_180145174((int)retaddr, 376, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v3);
  }
  return 0LL;
}

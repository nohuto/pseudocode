/*
 * XREFs of sub_1802A1B40 @ 0x1802A1B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A1DB0 @ 0x1802A1DB0 (sub_1802A1DB0.c)
 */

__int64 __fastcall sub_1802A1B40(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
    return 0LL;
  v3 = sub_1802A1DB0(a1 - 24);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 577, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v3);
  return v4;
}

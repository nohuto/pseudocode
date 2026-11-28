/*
 * XREFs of sub_1802A1A60 @ 0x1802A1A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A1DB0 @ 0x1802A1DB0 (sub_1802A1DB0.c)
 */

__int64 __fastcall sub_1802A1A60(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1802A1DB0(a1 - 40);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 595, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v1);
  return v2;
}

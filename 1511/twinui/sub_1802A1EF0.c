/*
 * XREFs of sub_1802A1EF0 @ 0x1802A1EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A2958 @ 0x1800A2958 (sub_1800A2958.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1802A1EF0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1800A2958(a1 + 16);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 616, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v1);
  return v2;
}

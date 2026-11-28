/*
 * XREFs of sub_180290F4C @ 0x180290F4C
 * Callers:
 *     sub_1800AC220 @ 0x1800AC220 (sub_1800AC220.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 */

__int64 __fastcall sub_180290F4C(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180290D00(a1, a2, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 954, (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v2);
  return v3;
}

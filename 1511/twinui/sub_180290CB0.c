/*
 * XREFs of sub_180290CB0 @ 0x180290CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043884 @ 0x180043884 (sub_180043884.c)
 *     sub_180045880 @ 0x180045880 (sub_180045880.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180290CB0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_180045880(a1 + 576);
  v2 = sub_180043884(a1 + 56, a1 - 96);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 471, (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v2);
  return v3;
}

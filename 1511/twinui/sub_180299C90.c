/*
 * XREFs of sub_180299C90 @ 0x180299C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

__int64 __fastcall sub_180299C90(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1803D8D5C(a1 + 96, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 363, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v2);
  return v3;
}

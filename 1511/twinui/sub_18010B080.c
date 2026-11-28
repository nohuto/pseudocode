/*
 * XREFs of sub_18010B080 @ 0x18010B080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18010B080(__int64 a1, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *(_BYTE *)(a1 + 344) = a2 != 0;
  v2 = sub_1800A12C8(a1 + 104, a2 != 0 ? 1 : 4);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 132, (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v2);
  return v3;
}

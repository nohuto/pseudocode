/*
 * XREFs of sub_18010AD90 @ 0x18010AD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AD3C @ 0x18010AD3C (sub_18010AD3C.c)
 *     sub_180144700 @ 0x180144700 (sub_180144700.c)
 *     sub_180144A64 @ 0x180144A64 (sub_180144A64.c)
 */

__int64 __fastcall sub_18010AD90(__int64 a1, int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != *(_DWORD *)(a1 + 304) )
  {
    if ( a2 == *(_DWORD *)(a1 + 64) )
      sub_18010AD3C(a1 - 24);
    return 0LL;
  }
  sub_18010AD3C(a1 - 24);
  sub_180144A64(a1 + 288, 0LL);
  sub_180144700(a1 + 296, 0LL);
  if ( !*(_QWORD *)(a1 + 104) )
    return 0LL;
  v3 = sub_1800A12C8(a1 + 80, *(_BYTE *)(a1 + 320) != 0 ? 1 : 4);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 257, (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v3);
  return v4;
}

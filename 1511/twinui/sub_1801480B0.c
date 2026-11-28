/*
 * XREFs of sub_1801480B0 @ 0x1801480B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1801480B0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 384) != 2 )
    return 0LL;
  v2 = sub_1800A6540(a1 - 56, a1 + 336);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 933, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v2);
  return v3;
}

/*
 * XREFs of sub_18028D500 @ 0x18028D500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18028D500(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 384) != 2 )
    return 0LL;
  v1 = sub_1800A6540(a1 - 56, a1 + 336);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 942, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v1);
  return v2;
}

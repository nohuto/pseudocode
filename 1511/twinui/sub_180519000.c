/*
 * XREFs of sub_180519000 @ 0x180519000
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009D988 @ 0x18009D988 (sub_18009D988.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180519000(RTL_SRWLOCK *a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18009D988(a1 + 72, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 396, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v2);
  return v3;
}

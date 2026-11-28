/*
 * XREFs of sub_1805037E0 @ 0x1805037E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009D988 @ 0x18009D988 (sub_18009D988.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1805037E0(RTL_SRWLOCK *a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18009D988(a1 + 5, a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 119, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", v2);
  return v3;
}

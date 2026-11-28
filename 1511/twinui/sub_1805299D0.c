/*
 * XREFs of sub_1805299D0 @ 0x1805299D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1805295AC @ 0x1805295AC (sub_1805295AC.c)
 */

__int64 __fastcall sub_1805299D0(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = sub_1805295AC(a1, a2, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 67, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp", v3);
  return v4;
}

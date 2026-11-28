/*
 * XREFs of sub_1801259D0 @ 0x1801259D0
 * Callers:
 *     sub_1800BD660 @ 0x1800BD660 (sub_1800BD660.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801267FC @ 0x1801267FC (sub_1801267FC.c)
 */

__int64 __fastcall sub_1801259D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_1801267FC(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 27, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopfactory.cpp", v3);
  return v4;
}

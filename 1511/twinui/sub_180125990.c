/*
 * XREFs of sub_180125990 @ 0x180125990
 * Callers:
 *     sub_1800BD57C @ 0x1800BD57C (sub_1800BD57C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801268B8 @ 0x1801268B8 (sub_1801268B8.c)
 */

__int64 __fastcall sub_180125990(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_1801268B8(a2, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 32, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopfactory.cpp", v4);
  return v5;
}

/*
 * XREFs of sub_180432720 @ 0x180432720
 * Callers:
 *     sub_180434D30 @ 0x180434D30 (sub_180434D30.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180437C90 @ 0x180437C90 (sub_180437C90.c)
 */

__int64 __fastcall sub_180432720(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180437C90(*(_QWORD *)(a1 + 176), a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 980, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v2);
  return v3;
}

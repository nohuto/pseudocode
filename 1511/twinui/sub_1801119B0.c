/*
 * XREFs of sub_1801119B0 @ 0x1801119B0
 * Callers:
 *     sub_180006F90 @ 0x180006F90 (sub_180006F90.c)
 *     sub_1800C2C50 @ 0x1800C2C50 (sub_1800C2C50.c)
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 *     sub_1800D8230 @ 0x1800D8230 (sub_1800D8230.c)
 *     sub_1800D8DD0 @ 0x1800D8DD0 (sub_1800D8DD0.c)
 *     sub_1800DE740 @ 0x1800DE740 (sub_1800DE740.c)
 *     sub_1800E35A0 @ 0x1800E35A0 (sub_1800E35A0.c)
 *     sub_1800E9230 @ 0x1800E9230 (sub_1800E9230.c)
 *     sub_1800F36B0 @ 0x1800F36B0 (sub_1800F36B0.c)
 * Callees:
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1801119B0(RTL_SRWLOCK *a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18009DB30(a1 + 61, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 353, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v3);
  return v4;
}

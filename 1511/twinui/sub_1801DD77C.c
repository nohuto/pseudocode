/*
 * XREFs of sub_1801DD77C @ 0x1801DD77C
 * Callers:
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DD77C(__int64 a1, POINT *a2, _QWORD *a3)
{
  HMONITOR v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = MonitorFromPoint(*a2, 1u);
  v6 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR, _QWORD *))(**(_QWORD **)(a1 + 144) + 48LL))(
         *(_QWORD *)(a1 + 144),
         v5,
         a3);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 619, (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v6);
  return v7;
}

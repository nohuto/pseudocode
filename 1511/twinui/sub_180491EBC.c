/*
 * XREFs of sub_180491EBC @ 0x180491EBC
 * Callers:
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180491EBC(__int64 a1, HWND a2, __int64 a3)
{
  HMONITOR v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = MonitorFromWindow(a2, 1u);
  v6 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR, __int64))(**(_QWORD **)(a1 + 240) + 48LL))(
         *(_QWORD *)(a1 + 240),
         v5,
         a3);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800E45D0((int)retaddr, 1688, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v6);
  return v7;
}

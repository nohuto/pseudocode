/*
 * XREFs of sub_1801061B0 @ 0x1801061B0
 * Callers:
 *     sub_180106060 @ 0x180106060 (sub_180106060.c)
 * Callees:
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801061B0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1, a1 + 24);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 14, (int)"shell\\twinui\\multitaskingview\\lib\\MonitorEvents.h", v4);
    return v5;
  }
  else
  {
    sub_1800D14D8((__int64 *)(a1 + 32), a2);
    return 0LL;
  }
}

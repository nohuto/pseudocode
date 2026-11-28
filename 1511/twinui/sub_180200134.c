/*
 * XREFs of sub_180200134 @ 0x180200134
 * Callers:
 *     sub_1802002F4 @ 0x1802002F4 (sub_1802002F4.c)
 *     sub_180200DF8 @ 0x180200DF8 (sub_180200DF8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDEE0 @ 0x1801FDEE0 (sub_1801FDEE0.c)
 */

__int64 __fastcall sub_180200134(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 208);
  if ( v1 )
    (**v1)(*(_QWORD *)(a1 + 208), 1LL);
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_1801FDEE0(a1 + 256);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 216));
  return sub_1801FC9D0(a1 + 8);
}

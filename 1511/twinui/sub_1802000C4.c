/*
 * XREFs of sub_1802000C4 @ 0x1802000C4
 * Callers:
 *     sub_18020024C @ 0x18020024C (sub_18020024C.c)
 *     sub_180200C80 @ 0x180200C80 (sub_180200C80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDEE0 @ 0x1801FDEE0 (sub_1801FDEE0.c)
 */

__int64 __fastcall sub_1802000C4(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 208);
  if ( v1 )
    (**v1)(*(_QWORD *)(a1 + 208), 1LL);
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_1801FDEE0(a1 + 264);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 216));
  return sub_1801FC990(a1 + 8);
}

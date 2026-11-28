/*
 * XREFs of sub_180420A84 @ 0x180420A84
 * Callers:
 *     sub_180420CEC @ 0x180420CEC (sub_180420CEC.c)
 *     sub_18042186C @ 0x18042186C (sub_18042186C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDEE0 @ 0x1801FDEE0 (sub_1801FDEE0.c)
 */

__int64 __fastcall sub_180420A84(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 208);
  if ( v1 )
    (**v1)(*(_QWORD *)(a1 + 208), 1LL);
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_1801FDEE0(a1 + 280);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 216));
  return sub_1804150C0(a1 + 8);
}

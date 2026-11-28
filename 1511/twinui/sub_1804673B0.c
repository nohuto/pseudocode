/*
 * XREFs of sub_1804673B0 @ 0x1804673B0
 * Callers:
 *     sub_180467420 @ 0x180467420 (sub_180467420.c)
 *     sub_18046780C @ 0x18046780C (sub_18046780C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDEE0 @ 0x1801FDEE0 (sub_1801FDEE0.c)
 */

__int64 __fastcall sub_1804673B0(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 208);
  if ( v1 )
    (**v1)(*(_QWORD *)(a1 + 208), 1LL);
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_1801FDEE0(a1 + 304);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 216));
  return sub_180465440(a1 + 8);
}

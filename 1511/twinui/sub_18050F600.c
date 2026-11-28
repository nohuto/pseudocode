/*
 * XREFs of sub_18050F600 @ 0x18050F600
 * Callers:
 *     sub_18016F250 @ 0x18016F250 (sub_18016F250.c)
 *     sub_18016F260 @ 0x18016F260 (sub_18016F260.c)
 *     sub_18016F270 @ 0x18016F270 (sub_18016F270.c)
 *     sub_18016F280 @ 0x18016F280 (sub_18016F280.c)
 *     sub_18016F290 @ 0x18016F290 (sub_18016F290.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050F600(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

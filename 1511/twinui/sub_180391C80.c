/*
 * XREFs of sub_180391C80 @ 0x180391C80
 * Callers:
 *     sub_180165230 @ 0x180165230 (sub_180165230.c)
 *     sub_180165240 @ 0x180165240 (sub_180165240.c)
 *     sub_180165250 @ 0x180165250 (sub_180165250.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180391C80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 96LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

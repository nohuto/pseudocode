/*
 * XREFs of sub_1800CA980 @ 0x1800CA980
 * Callers:
 *     sub_1800CA8C8 @ 0x1800CA8C8 (sub_1800CA8C8.c)
 *     sub_1800CF0A8 @ 0x1800CF0A8 (sub_1800CF0A8.c)
 *     sub_180113478 @ 0x180113478 (sub_180113478.c)
 *     sub_1801667E0 @ 0x1801667E0 (sub_1801667E0.c)
 *     sub_18016E3E0 @ 0x18016E3E0 (sub_18016E3E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CA980(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

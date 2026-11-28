/*
 * XREFs of sub_1800D4B30 @ 0x1800D4B30
 * Callers:
 *     sub_1800D4ADC @ 0x1800D4ADC (sub_1800D4ADC.c)
 *     sub_18016E4E0 @ 0x18016E4E0 (sub_18016E4E0.c)
 *     sub_18016E4F0 @ 0x18016E4F0 (sub_18016E4F0.c)
 *     sub_18016E500 @ 0x18016E500 (sub_18016E500.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D4B30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 31);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

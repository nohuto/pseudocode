/*
 * XREFs of sub_180055760 @ 0x180055760
 * Callers:
 *     sub_1800555A4 @ 0x1800555A4 (sub_1800555A4.c)
 *     sub_1800555F0 @ 0x1800555F0 (sub_1800555F0.c)
 *     sub_18016E8B0 @ 0x18016E8B0 (sub_18016E8B0.c)
 * Callees:
 *     sub_180055BD0 @ 0x180055BD0 (sub_180055BD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180055760(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL);
      if ( (char *)v3 == (char *)sub_180055BD0 )
        sub_180055BD0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

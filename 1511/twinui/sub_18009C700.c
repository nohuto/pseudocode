/*
 * XREFs of sub_18009C700 @ 0x18009C700
 * Callers:
 *     sub_180100294 @ 0x180100294 (sub_180100294.c)
 *     sub_180100320 @ 0x180100320 (sub_180100320.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 *     sub_18016E900 @ 0x18016E900 (sub_18016E900.c)
 * Callees:
 *     sub_180100380 @ 0x180100380 (sub_180100380.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009C700(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL);
      if ( (char *)v3 == (char *)sub_180100380 )
        sub_180100380(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

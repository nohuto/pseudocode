/*
 * XREFs of sub_1800401D0 @ 0x1800401D0
 * Callers:
 *     sub_180040184 @ 0x180040184 (sub_180040184.c)
 *     sub_18016E070 @ 0x18016E070 (sub_18016E070.c)
 *     sub_18016E080 @ 0x18016E080 (sub_18016E080.c)
 *     sub_18016E090 @ 0x18016E090 (sub_18016E090.c)
 *     sub_18016E0A0 @ 0x18016E0A0 (sub_18016E0A0.c)
 * Callees:
 *     sub_180040BD0 @ 0x180040BD0 (sub_180040BD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800401D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 43);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL);
      if ( (char *)v3 == (char *)sub_180040BD0 )
        sub_180040BD0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

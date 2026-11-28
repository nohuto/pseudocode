/*
 * XREFs of sub_180028140 @ 0x180028140
 * Callers:
 *     sub_18001D280 @ 0x18001D280 (sub_18001D280.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_18016E5C0 @ 0x18016E5C0 (sub_18016E5C0.c)
 *     sub_18016E5D0 @ 0x18016E5D0 (sub_18016E5D0.c)
 *     sub_18016E5E0 @ 0x18016E5E0 (sub_18016E5E0.c)
 * Callees:
 *     sub_18001CDD0 @ 0x18001CDD0 (sub_18001CDD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180028140(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 13);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 112LL);
      if ( v3 == sub_18001CDD0 )
        sub_18001CDD0((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

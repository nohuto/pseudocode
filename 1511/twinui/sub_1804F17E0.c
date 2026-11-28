/*
 * XREFs of sub_1804F17E0 @ 0x1804F17E0
 * Callers:
 *     sub_18016DB50 @ 0x18016DB50 (sub_18016DB50.c)
 *     sub_18016E780 @ 0x18016E780 (sub_18016E780.c)
 *     sub_18016E790 @ 0x18016E790 (sub_18016E790.c)
 *     sub_18016E7A0 @ 0x18016E7A0 (sub_18016E7A0.c)
 *     sub_180519BAC @ 0x180519BAC (sub_180519BAC.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F17E0(volatile signed __int32 *a1)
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

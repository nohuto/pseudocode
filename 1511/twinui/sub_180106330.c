/*
 * XREFs of sub_180106330 @ 0x180106330
 * Callers:
 *     sub_18010016C @ 0x18010016C (sub_18010016C.c)
 *     sub_18016E7E0 @ 0x18016E7E0 (sub_18016E7E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180106330(__int64 a1)
{
  unsigned __int32 v1; // esi
  bool v3; // di

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 20));
  if ( v1 )
  {
    if ( (*(_BYTE *)(a1 + 28) & 6) == 0 && v1 == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  else
  {
    v3 = (*(_BYTE *)(a1 + 28) & 5) == 5;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

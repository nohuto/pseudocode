/*
 * XREFs of sub_1800D38C0 @ 0x1800D38C0
 * Callers:
 *     sub_1800D3870 @ 0x1800D3870 (sub_1800D3870.c)
 *     sub_18013F1B8 @ 0x18013F1B8 (sub_18013F1B8.c)
 *     sub_180166800 @ 0x180166800 (sub_180166800.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D38C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

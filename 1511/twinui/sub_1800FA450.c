/*
 * XREFs of sub_1800FA450 @ 0x1800FA450
 * Callers:
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FA420 @ 0x1800FA420 (sub_1800FA420.c)
 *     sub_1800FAFD0 @ 0x1800FAFD0 (sub_1800FAFD0.c)
 *     sub_180166CB0 @ 0x180166CB0 (sub_180166CB0.c)
 * Callees:
 *     sub_1800FB380 @ 0x1800FB380 (sub_1800FB380.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FA450(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 37);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL);
      if ( (char *)v3 == (char *)sub_1800FB380 )
        sub_1800FB380(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

/*
 * XREFs of sub_1800F9960 @ 0x1800F9960
 * Callers:
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FA3FC @ 0x1800FA3FC (sub_1800FA3FC.c)
 *     sub_1800FABD0 @ 0x1800FABD0 (sub_1800FABD0.c)
 *     sub_1800FAFD0 @ 0x1800FAFD0 (sub_1800FAFD0.c)
 *     sub_180166C80 @ 0x180166C80 (sub_180166C80.c)
 *     sub_180166C90 @ 0x180166C90 (sub_180166C90.c)
 * Callees:
 *     sub_1800C2F80 @ 0x1800C2F80 (sub_1800C2F80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9960(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  _DWORD *(__fastcall *v3)(volatile signed __int32 *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 39);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(_DWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)a1 + 80LL);
      if ( (char *)v3 == (char *)sub_1800C2F80 )
        sub_1800C2F80(a1, 1);
      else
        v3(a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

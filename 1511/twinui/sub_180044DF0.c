/*
 * XREFs of sub_180044DF0 @ 0x180044DF0
 * Callers:
 *     sub_180044DA0 @ 0x180044DA0 (sub_180044DA0.c)
 *     sub_180145AFC @ 0x180145AFC (sub_180145AFC.c)
 * Callees:
 *     sub_180045100 @ 0x180045100 (sub_180045100.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180044DF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 112LL);
      if ( (char *)v3 == (char *)sub_180045100 )
        sub_180045100(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

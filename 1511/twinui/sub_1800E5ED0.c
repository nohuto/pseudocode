/*
 * XREFs of sub_1800E5ED0 @ 0x1800E5ED0
 * Callers:
 *     sub_180425204 @ 0x180425204 (sub_180425204.c)
 *     sub_180425940 @ 0x180425940 (sub_180425940.c)
 *     sub_180425C30 @ 0x180425C30 (sub_180425C30.c)
 * Callees:
 *     sub_1800E5FF0 @ 0x1800E5FF0 (sub_1800E5FF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E5ED0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v2)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL);
      if ( (char *)v2 == (char *)sub_1800E5FF0 )
        sub_1800E5FF0(a1, 1LL);
      else
        v2(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

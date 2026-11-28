/*
 * XREFs of sub_180014FC0 @ 0x180014FC0
 * Callers:
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_180015194 @ 0x180015194 (sub_180015194.c)
 * Callees:
 *     sub_1800B2AB0 @ 0x1800B2AB0 (sub_1800B2AB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180014FC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v2)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v2 == (char *)sub_1800B2AB0 )
        sub_1800B2AB0(a1, 1LL);
      else
        v2(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

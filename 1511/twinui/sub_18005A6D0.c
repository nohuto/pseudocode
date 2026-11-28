/*
 * XREFs of sub_18005A6D0 @ 0x18005A6D0
 * Callers:
 *     sub_1800598D8 @ 0x1800598D8 (sub_1800598D8.c)
 *     sub_18005A61C @ 0x18005A61C (sub_18005A61C.c)
 * Callees:
 *     sub_18005A9A0 @ 0x18005A9A0 (sub_18005A9A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005A6D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL);
      if ( (char *)v3 == (char *)sub_18005A9A0 )
        sub_18005A9A0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

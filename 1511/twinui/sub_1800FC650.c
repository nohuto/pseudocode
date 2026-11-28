/*
 * XREFs of sub_1800FC650 @ 0x1800FC650
 * Callers:
 *     sub_1800FC58C @ 0x1800FC58C (sub_1800FC58C.c)
 *     sub_1800FC5B0 @ 0x1800FC5B0 (sub_1800FC5B0.c)
 *     sub_1801668C0 @ 0x1801668C0 (sub_1801668C0.c)
 * Callees:
 *     sub_1800FC6D0 @ 0x1800FC6D0 (sub_1800FC6D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC650(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL);
      if ( (char *)v3 == (char *)sub_1800FC6D0 )
        sub_1800FC6D0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

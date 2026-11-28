/*
 * XREFs of sub_180097080 @ 0x180097080
 * Callers:
 *     sub_1800D13FC @ 0x1800D13FC (sub_1800D13FC.c)
 *     sub_1801391FC @ 0x1801391FC (sub_1801391FC.c)
 *     sub_180143A5C @ 0x180143A5C (sub_180143A5C.c)
 *     sub_18015D5C0 @ 0x18015D5C0 (sub_18015D5C0.c)
 *     sub_18015D5D0 @ 0x18015D5D0 (sub_18015D5D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180097080(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}

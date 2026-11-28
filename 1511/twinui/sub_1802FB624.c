/*
 * XREFs of sub_1802FB624 @ 0x1802FB624
 * Callers:
 *     sub_1802FB25C @ 0x1802FB25C (sub_1802FB25C.c)
 *     sub_1802FB4FC @ 0x1802FB4FC (sub_1802FB4FC.c)
 *     sub_1802FB594 @ 0x1802FB594 (sub_1802FB594.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FB624(__int64 a1)
{
  __int64 v1; // rsi

  *(_QWORD *)(a1 + 8) = 0LL;
  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_180672A08;
  *(_QWORD *)a1 = off_180672858;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}

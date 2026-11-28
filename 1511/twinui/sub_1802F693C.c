/*
 * XREFs of sub_1802F693C @ 0x1802F693C
 * Callers:
 *     sub_1802F6500 @ 0x1802F6500 (sub_1802F6500.c)
 *     sub_1802FB370 @ 0x1802FB370 (sub_1802FB370.c)
 *     sub_1802FB474 @ 0x1802FB474 (sub_1802FB474.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F693C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180672420;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}

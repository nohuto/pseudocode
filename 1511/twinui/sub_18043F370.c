/*
 * XREFs of sub_18043F370 @ 0x18043F370
 * Callers:
 *     sub_180441630 @ 0x180441630 (sub_180441630.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 */

__int64 __fastcall sub_18043F370(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdi

  sub_18043F65C(a1, a2);
  v5 = *a3;
  *(_QWORD *)(a1 + 24) = *a3;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return a1;
}

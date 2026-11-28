/*
 * XREFs of sub_1805A63D0 @ 0x1805A63D0
 * Callers:
 *     sub_1805A6454 @ 0x1805A6454 (sub_1805A6454.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

__int64 __fastcall sub_1805A63D0(__int64 a1)
{
  __int64 v2; // rsi

  sub_1801F4988(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 24) = &off_1806581A0;
  *(_QWORD *)a1 = off_1806A1CF0;
  *(_QWORD *)(a1 + 16) = off_1806A1D90;
  *(_QWORD *)(a1 + 24) = off_1806A1DC0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

/*
 * XREFs of sub_18043F318 @ 0x18043F318
 * Callers:
 *     sub_18043E5EC @ 0x18043E5EC (sub_18043E5EC.c)
 *     sub_18043F8AC @ 0x18043F8AC (sub_18043F8AC.c)
 *     sub_180441630 @ 0x180441630 (sub_180441630.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 */

__int64 __fastcall sub_18043F318(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi

  sub_18043F65C(a1, a2);
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}

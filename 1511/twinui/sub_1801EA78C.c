/*
 * XREFs of sub_1801EA78C @ 0x1801EA78C
 * Callers:
 *     sub_1801EA408 @ 0x1801EA408 (sub_1801EA408.c)
 *     sub_180218670 @ 0x180218670 (sub_180218670.c)
 *     sub_18035CDA8 @ 0x18035CDA8 (sub_18035CDA8.c)
 *     sub_18038E7E0 @ 0x18038E7E0 (sub_18038E7E0.c)
 *     sub_18047161C @ 0x18047161C (sub_18047161C.c)
 *     sub_1804B91F4 @ 0x1804B91F4 (sub_1804B91F4.c)
 *     sub_1804B9288 @ 0x1804B9288 (sub_1804B9288.c)
 *     sub_1804D4528 @ 0x1804D4528 (sub_1804D4528.c)
 *     sub_18051CC74 @ 0x18051CC74 (sub_18051CC74.c)
 *     sub_18051E0EC @ 0x18051E0EC (sub_18051E0EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EA78C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18065C3A8;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}

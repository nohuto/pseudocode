/*
 * XREFs of sub_1801F90BC @ 0x1801F90BC
 * Callers:
 *     sub_1801F8C10 @ 0x1801F8C10 (sub_1801F8C10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F8A30 @ 0x1801F8A30 (sub_1801F8A30.c)
 */

_QWORD *__fastcall sub_1801F90BC(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1801F8A30((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_18065E2E8;
  a1[8] = off_18065F478;
  a1[15] = off_18065DD20;
  a1[16] = off_18065F6A0;
  a1[17] = off_18065E6E0;
  a1[18] = off_18065E198;
  a1[19] = off_180660178;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

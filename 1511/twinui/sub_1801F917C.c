/*
 * XREFs of sub_1801F917C @ 0x1801F917C
 * Callers:
 *     sub_1801F8D5C @ 0x1801F8D5C (sub_1801F8D5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F8AD0 @ 0x1801F8AD0 (sub_1801F8AD0.c)
 */

_QWORD *__fastcall sub_1801F917C(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1801F8AD0((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_1806602D8;
  a1[8] = off_18065E150;
  a1[15] = off_18065E9A0;
  a1[16] = off_18065FAC0;
  a1[17] = off_18065ECF8;
  a1[18] = off_18065EE30;
  a1[19] = off_18065E5F8;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

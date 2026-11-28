/*
 * XREFs of sub_1801EA7EC @ 0x1801EA7EC
 * Callers:
 *     sub_1801EA878 @ 0x1801EA878 (sub_1801EA878.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801EA7EC(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_18065C538;
  a1[1] = off_18065C508;
  a1[2] = off_18065C4E8;
  a1[3] = off_18065C4B0;
  a1[4] = off_18065C490;
  a1[6] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}

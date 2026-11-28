/*
 * XREFs of sub_1801EC44C @ 0x1801EC44C
 * Callers:
 *     sub_1801EC55C @ 0x1801EC55C (sub_1801EC55C.c)
 * Callees:
 *     sub_1800B6868 @ 0x1800B6868 (sub_1800B6868.c)
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801EC44C(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_180112954((__int64)(a1 + 4));
  sub_1800B6868((__int64)(a1 + 8));
  v2 = qword_18075FC18;
  *a1 = &off_18065CA08;
  a1[1] = off_18065C9E8;
  a1[2] = off_18065C9A8;
  a1[3] = off_18065C988;
  a1[4] = off_18065C960;
  a1[8] = off_18065C908;
  a1[9] = off_18065C8D0;
  a1[10] = off_18065C890;
  a1[11] = off_18065C840;
  a1[12] = off_18065C7F8;
  a1[19] = off_18065C7C0;
  a1[20] = off_18065C788;
  a1[21] = off_18065C750;
  a1[22] = off_18065C700;
  a1[28] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

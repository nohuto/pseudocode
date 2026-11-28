/*
 * XREFs of sub_1801F93AC @ 0x1801F93AC
 * Callers:
 *     sub_1801F9A38 @ 0x1801F9A38 (sub_1801F9A38.c)
 * Callees:
 *     sub_1800B69E4 @ 0x1800B69E4 (sub_1800B69E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801F93AC(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B69E4((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = &off_18065FF40;
  a1[1] = off_18065D8D0;
  a1[2] = off_18065FE50;
  a1[3] = off_18065F2C0;
  a1[4] = off_18065F210;
  a1[11] = off_18065DE48;
  a1[12] = off_18065D738;
  a1[13] = off_18065ED18;
  a1[15] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

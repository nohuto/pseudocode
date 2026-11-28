/*
 * XREFs of sub_1801F9860 @ 0x1801F9860
 * Callers:
 *     sub_1801F76BC @ 0x1801F76BC (sub_1801F76BC.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801F9860(_QWORD *a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  _QWORD *result; // rax

  v1 = a1 + 1;
  sub_18010CA78((__int64)(a1 + 1));
  v3 = qword_18075FC18;
  *a1 = &off_180660060;
  *v1 = off_18065D608;
  a1[2] = off_18065FB08;
  a1[6] = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *a1 = &off_18065F0D8;
  *v1 = off_180660110;
  a1[2] = off_180660130;
  result = a1;
  a1[7] = 0LL;
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[10] = 0LL;
  return result;
}

/*
 * XREFs of sub_1800B93D8 @ 0x1800B93D8
 * Callers:
 *     sub_180116D4C @ 0x180116D4C (sub_180116D4C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800B93D8(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  v1 = qword_18075FC18;
  *a1 = off_180617B58;
  a1[1] = off_180617B38;
  a1[2] = off_1806022C8;
  a1[4] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = off_180602110;
  a1[1] = off_1806022E8;
  a1[2] = off_1806022C8;
  result = a1;
  a1[5] = 0LL;
  return result;
}

/*
 * XREFs of sub_1805907BC @ 0x1805907BC
 * Callers:
 *     sub_1805906C8 @ 0x1805906C8 (sub_1805906C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1805907BC(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  v1 = qword_18075FC18;
  *a1 = &off_1806A0A40;
  a1[1] = off_1806A0AB0;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = &off_1806A09F0;
  a1[1] = off_1806A0A90;
  result = a1;
  a1[4] = 0LL;
  a1[5] = 0LL;
  return result;
}

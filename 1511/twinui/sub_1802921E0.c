/*
 * XREFs of sub_1802921E0 @ 0x1802921E0
 * Callers:
 *     sub_1802920C8 @ 0x1802920C8 (sub_1802920C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1802921E0(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  v1 = qword_18075FC18;
  *a1 = off_18066AD68;
  a1[1] = off_18066ADB0;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = off_18066ADD0;
  a1[1] = off_18066ADB0;
  result = a1;
  a1[4] = 0LL;
  return result;
}

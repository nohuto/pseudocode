/*
 * XREFs of sub_1801F9D14 @ 0x1801F9D14
 * Callers:
 *     sub_1801F7DD8 @ 0x1801F7DD8 (sub_1801F7DD8.c)
 *     sub_1801F7F24 @ 0x1801F7F24 (sub_1801F7F24.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801F9D14(_QWORD *a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  _QWORD *result; // rax

  v1 = a1 + 1;
  sub_18010CA78((__int64)(a1 + 1));
  v3 = qword_18075FC18;
  *a1 = &off_180660468;
  *v1 = off_18065D820;
  a1[2] = off_18065E698;
  a1[6] = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *a1 = &off_18065D6C8;
  *v1 = off_18065F098;
  a1[2] = off_18065FEB0;
  result = a1;
  a1[7] = 0LL;
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[10] = 0LL;
  return result;
}

/*
 * XREFs of sub_180291C38 @ 0x180291C38
 * Callers:
 *     sub_180291B98 @ 0x180291B98 (sub_180291B98.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180291C38(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  v1 = qword_18075FC18;
  *a1 = &off_18066ABA0;
  a1[1] = off_18066ABE8;
  a1[2] = off_18066AC08;
  a1[4] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = &off_18066AC40;
  a1[1] = off_18066AC88;
  a1[2] = off_18066ACA8;
  a1[5] = off_18066ACE0;
  result = a1;
  a1[6] = 0LL;
  a1[7] = 0LL;
  return result;
}

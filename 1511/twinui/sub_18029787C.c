/*
 * XREFs of sub_18029787C @ 0x18029787C
 * Callers:
 *     sub_180297700 @ 0x180297700 (sub_180297700.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18029787C(_QWORD *a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  _QWORD *result; // rax

  v1 = a1 + 1;
  sub_18010CA78((__int64)(a1 + 1));
  v3 = qword_18075FC18;
  *a1 = &off_18066B310;
  *v1 = off_18066B350;
  a1[2] = off_18066B370;
  a1[6] = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *a1 = &off_18066B3B8;
  *v1 = off_18066B3F8;
  a1[2] = off_18066B418;
  result = a1;
  a1[7] = 0LL;
  return result;
}

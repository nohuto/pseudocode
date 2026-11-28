/*
 * XREFs of sub_18035D3F4 @ 0x18035D3F4
 * Callers:
 *     sub_18035D998 @ 0x18035D998 (sub_18035D998.c)
 * Callees:
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18035D3F4(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  sub_1800B83EC((__int64)a1);
  *a1 = off_1806783C0;
  a1[2] = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  a1[3] = 0LL;
  result = a1;
  a1[4] = 0LL;
  return result;
}

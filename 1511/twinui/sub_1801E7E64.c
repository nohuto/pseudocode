/*
 * XREFs of sub_1801E7E64 @ 0x1801E7E64
 * Callers:
 *     sub_1801E7EF8 @ 0x1801E7EF8 (sub_1801E7EF8.c)
 * Callees:
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801E7E64(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_180112A94((__int64)(a1 + 2));
  v2 = qword_18075FC18;
  *a1 = &off_18065C0E0;
  a1[1] = off_18065C0C0;
  a1[2] = off_18065C098;
  a1[6] = off_18065C030;
  a1[7] = off_18065C010;
  a1[13] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

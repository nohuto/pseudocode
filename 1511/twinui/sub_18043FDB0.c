/*
 * XREFs of sub_18043FDB0 @ 0x18043FDB0
 * Callers:
 *     sub_18043E394 @ 0x18043E394 (sub_18043E394.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18043FDB0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = qword_18075FC18;
  *a1 = &off_18068DA28;
  a1[1] = off_18068DA68;
  a1[3] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *a1 = &off_18068DAF0;
  a1[1] = off_18068DAD0;
  a1[4] = a2;
  sub_180007414(a1 + 4);
  return a1;
}

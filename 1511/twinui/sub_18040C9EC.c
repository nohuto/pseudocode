/*
 * XREFs of sub_18040C9EC @ 0x18040C9EC
 * Callers:
 *     sub_18040D444 @ 0x18040D444 (sub_18040D444.c)
 *     sub_1804FEB88 @ 0x1804FEB88 (sub_1804FEB88.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18040C9EC(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180685DE8;
  sub_18010CA78((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_1806856D0;
  a1[1] = off_1806859D0;
  a1[2] = off_180685988;
  a1[6] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

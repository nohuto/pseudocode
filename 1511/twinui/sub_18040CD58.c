/*
 * XREFs of sub_18040CD58 @ 0x18040CD58
 * Callers:
 *     sub_18040DF84 @ 0x18040DF84 (sub_18040DF84.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180209240 @ 0x180209240 (sub_180209240.c)
 */

_QWORD *__fastcall sub_18040CD58(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180685CF8;
  sub_180209240((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_180685460;
  a1[1] = off_180685440;
  a1[2] = off_180685408;
  a1[3] = off_1806853C0;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

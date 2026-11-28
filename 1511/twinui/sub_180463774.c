/*
 * XREFs of sub_180463774 @ 0x180463774
 * Callers:
 *     sub_180463358 @ 0x180463358 (sub_180463358.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046328C @ 0x18046328C (sub_18046328C.c)
 */

_QWORD *__fastcall sub_180463774(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_18046328C((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_180690BB8;
  a1[8] = off_180690C78;
  a1[15] = off_180690B50;
  a1[16] = off_180690B70;
  a1[17] = off_180690B10;
  a1[18] = off_180690B30;
  a1[19] = off_180690AF0;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

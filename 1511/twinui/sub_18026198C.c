/*
 * XREFs of sub_18026198C @ 0x18026198C
 * Callers:
 *     sub_180261DB4 @ 0x180261DB4 (sub_180261DB4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18026198C(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180665568;
  a1[2] = &off_1806581A0;
  sub_1800968B0(a1 + 3);
  v2 = qword_18075FC18;
  *a1 = off_1806656C0;
  a1[1] = off_1806656A0;
  a1[2] = off_180665600;
  a1[3] = off_1806655B8;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}

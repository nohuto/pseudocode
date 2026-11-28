/*
 * XREFs of sub_18029BC2C @ 0x18029BC2C
 * Callers:
 *     sub_18029C718 @ 0x18029C718 (sub_18029C718.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029BF34 @ 0x18029BF34 (sub_18029BF34.c)
 */

__int64 *__fastcall sub_18029BC2C(__int64 *a1, __int64 *a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rsi

  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[1] = *a3;
  sub_180007414(a1 + 1);
  sub_18029BF34(a1 + 2, a4);
  return a1;
}

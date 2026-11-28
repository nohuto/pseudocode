/*
 * XREFs of sub_18029BD50 @ 0x18029BD50
 * Callers:
 *     sub_18029B838 @ 0x18029B838 (sub_18029B838.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029BF34 @ 0x18029BF34 (sub_18029BF34.c)
 */

_QWORD *__fastcall sub_18029BD50(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rsi

  sub_1800E9440((__int64)a1);
  *a1 = off_18066B628;
  v4 = *a2;
  a1[2] = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[3] = a2[1];
  sub_180007414(a1 + 3);
  sub_18029BF34(a1 + 4, a2 + 2);
  return a1;
}

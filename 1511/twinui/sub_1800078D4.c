/*
 * XREFs of sub_1800078D4 @ 0x1800078D4
 * Callers:
 *     sub_180007A34 @ 0x180007A34 (sub_180007A34.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800078D4(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rsi

  sub_1800E9440();
  *a1 = off_1805ED4D8;
  v4 = *a2;
  a1[2] = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[3] = a2[1];
  sub_180007414(a1 + 3);
  return a1;
}

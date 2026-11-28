/*
 * XREFs of sub_18025EC08 @ 0x18025EC08
 * Callers:
 *     sub_18025E860 @ 0x18025E860 (sub_18025E860.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18025EC08(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_180665178;
  a1[1] = off_1806652F0;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = &off_180665260;
  a1[1] = off_1806652F0;
  unknown_libname_1(a1 + 4);
  unknown_libname_1(a1 + 5);
  return a1;
}

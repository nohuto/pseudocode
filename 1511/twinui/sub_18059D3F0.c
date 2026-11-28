/*
 * XREFs of sub_18059D3F0 @ 0x18059D3F0
 * Callers:
 *     sub_18059D320 @ 0x18059D320 (sub_18059D320.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18059D3F0(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_1806A1078;
  a1[1] = off_1806A10C0;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = &off_1806A1030;
  a1[1] = off_1806A10C0;
  unknown_libname_1(a1 + 4);
  unknown_libname_1(a1 + 5);
  a1[6] = 0LL;
  return a1;
}

/*
 * XREFs of sub_180379600 @ 0x180379600
 * Callers:
 *     sub_180379D50 @ 0x180379D50 (sub_180379D50.c)
 *     sub_18037A810 @ 0x18037A810 (sub_18037A810.c)
 *     sub_18037AD90 @ 0x18037AD90 (sub_18037AD90.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037C370 @ 0x18037C370 (sub_18037C370.c)
 *     sub_18037C6C0 @ 0x18037C6C0 (sub_18037C6C0.c)
 *     sub_18037DEE0 @ 0x18037DEE0 (sub_18037DEE0.c)
 *     sub_18037E668 @ 0x18037E668 (sub_18037E668.c)
 *     sub_18037E7D0 @ 0x18037E7D0 (sub_18037E7D0.c)
 *     sub_18037E8D0 @ 0x18037E8D0 (sub_18037E8D0.c)
 *     sub_18037EA40 @ 0x18037EA40 (sub_18037EA40.c)
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 *     sub_180382F2C @ 0x180382F2C (sub_180382F2C.c)
 *     sub_180383A9C @ 0x180383A9C (sub_180383A9C.c)
 *     sub_180388270 @ 0x180388270 (sub_180388270.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180379600(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rsi

  *a1 = *a2;
  sub_180007414(a1);
  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}

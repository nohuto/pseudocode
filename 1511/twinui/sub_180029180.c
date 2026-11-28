/*
 * XREFs of sub_180029180 @ 0x180029180
 * Callers:
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 * Callees:
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_180116340 @ 0x180116340 (sub_180116340.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180029180(_QWORD **a1)
{
  _QWORD **v1; // rsi
  void (__fastcall *v3)(_QWORD *); // rdi
  void (__fastcall *v4)(_QWORD *); // rdi

  v1 = a1 + 23;
  (*(void (__fastcall **)(_QWORD *))(*a1[23] + 72LL))(a1[23]);
  sub_1800CA7D0(v1);
  v3 = *(void (__fastcall **)(_QWORD *))(*a1[21] + 24LL);
  if ( (char *)v3 == (char *)sub_180116340 )
    sub_180116340(a1[21]);
  else
    v3(a1[21]);
  v4 = *(void (__fastcall **)(_QWORD *))(*a1[20] + 32LL);
  if ( (char *)v4 == (char *)sub_180061100 )
    sub_180061100(a1[20]);
  else
    v4(a1[20]);
  sub_1800FD908(a1 + 20);
  return sub_1800F97F4(a1 + 26);
}

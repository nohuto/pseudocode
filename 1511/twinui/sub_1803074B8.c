/*
 * XREFs of sub_1803074B8 @ 0x1803074B8
 * Callers:
 *     sub_180308978 @ 0x180308978 (sub_180308978.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030569C @ 0x18030569C (sub_18030569C.c)
 */

_QWORD *__fastcall sub_1803074B8(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  sub_18030569C((__int64)a1);
  *a1 = off_1806738A0;
  a1[2] = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  a1[3] = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  a1[4] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}

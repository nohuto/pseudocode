/*
 * XREFs of sub_180411820 @ 0x180411820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 */

_QWORD *__fastcall sub_180411820(_QWORD *a1, char a2)
{
  __int64 v2; // rsi

  v2 = a1[5];
  if ( v2 )
  {
    a1[5] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_1801DE600((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

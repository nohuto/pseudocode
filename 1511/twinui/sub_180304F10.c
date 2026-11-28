/*
 * XREFs of sub_180304F10 @ 0x180304F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030B548 @ 0x18030B548 (sub_18030B548.c)
 */

_QWORD *__fastcall sub_180304F10(_QWORD *a1, char a2)
{
  __int64 v2; // rsi

  v2 = a1[173];
  if ( v2 )
  {
    a1[173] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_18030B548(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

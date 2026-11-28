/*
 * XREFs of sub_1803D0380 @ 0x1803D0380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1803D0380(_QWORD *a1, char a2)
{
  __int64 v2; // rsi

  v2 = a1[2];
  if ( v2 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

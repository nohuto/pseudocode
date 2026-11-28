/*
 * XREFs of sub_1803DC6D0 @ 0x1803DC6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_1803D4B18 @ 0x1803D4B18 (sub_1803D4B18.c)
 */

_QWORD *__fastcall sub_1803DC6D0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = sub_18014B670(0x40uLL);
    if ( !v2 )
      Concurrency::cancel_current_task();
  }
  if ( v2 )
  {
    *v2 = off_180681D60;
    sub_1803D4B18(v2 + 1, (_QWORD *)(a1 + 8));
  }
  return v2;
}

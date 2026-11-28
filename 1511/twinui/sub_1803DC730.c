/*
 * XREFs of sub_1803DC730 @ 0x1803DC730
 * Callers:
 *     <none>
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_1803D4A10 @ 0x1803D4A10 (sub_1803D4A10.c)
 */

_QWORD *__fastcall sub_1803DC730(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = sub_18014B670(0x48uLL);
    if ( !v2 )
      Concurrency::cancel_current_task();
  }
  if ( v2 )
  {
    *v2 = off_180681DD0;
    sub_1803D4A10(v2 + 1, (_QWORD *)(a1 + 8));
  }
  return v2;
}

/*
 * XREFs of sub_18012266C @ 0x18012266C
 * Callers:
 *     sub_1801226D0 @ 0x1801226D0 (sub_1801226D0.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

_QWORD *__fastcall sub_18012266C(_QWORD *a1)
{
  _QWORD *v2; // rdx

  v2 = (_QWORD *)sub_18014B670(0x38uLL);
  if ( !v2 )
    Concurrency::cancel_current_task();
  try
  {
    *v2 = *a1;
    if ( v2 != (_QWORD *)-8LL )
      v2[1] = *a1;
    if ( v2 != (_QWORD *)-16LL )
      v2[2] = *a1;
  }
  catch ( ... )
  {
    operator delete(v2);
    throw;
  }
  return v2;
}

/*
 * XREFs of sub_1800DB100 @ 0x1800DB100
 * Callers:
 *     sub_180040ED4 @ 0x180040ED4 (sub_180040ED4.c)
 *     sub_1800DB164 @ 0x1800DB164 (sub_1800DB164.c)
 *     sub_18012B380 @ 0x18012B380 (sub_18012B380.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

_QWORD *__fastcall sub_1800DB100(_QWORD *a1)
{
  _QWORD *v2; // rdx

  v2 = (_QWORD *)sub_18014B670(0x30uLL);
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

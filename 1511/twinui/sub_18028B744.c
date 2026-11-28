/*
 * XREFs of sub_18028B744 @ 0x18028B744
 * Callers:
 *     sub_18028A19C @ 0x18028A19C (sub_18028A19C.c)
 *     sub_18028A9C8 @ 0x18028A9C8 (sub_18028A9C8.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

_QWORD *__fastcall sub_18028B744(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *result; // rax

  result = sub_18014B670(0x38uLL);
  if ( !result )
    Concurrency::cancel_current_task();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = a3;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}

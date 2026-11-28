/*
 * XREFs of sub_180234CF4 @ 0x180234CF4
 * Callers:
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 *     sub_180235B30 @ 0x180235B30 (sub_180235B30.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

_QWORD *__fastcall sub_180234CF4(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *result; // rax

  result = sub_18014B670(0x18uLL);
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

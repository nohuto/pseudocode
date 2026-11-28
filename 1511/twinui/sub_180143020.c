/*
 * XREFs of sub_180143020 @ 0x180143020
 * Callers:
 *     sub_1800F14BC @ 0x1800F14BC (sub_1800F14BC.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

_QWORD *sub_180143020()
{
  _QWORD *result; // rax

  result = (_QWORD *)sub_18014B670(0x38uLL);
  if ( !result )
    Concurrency::cancel_current_task();
  try
  {
    *result = result;
    if ( result != (_QWORD *)-8LL )
      result[1] = result;
    if ( result != (_QWORD *)-16LL )
      result[2] = result;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}

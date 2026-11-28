/*
 * XREFs of sub_18012B3DC @ 0x18012B3DC
 * Callers:
 *     sub_1800DB594 @ 0x1800DB594 (sub_1800DB594.c)
 *     sub_1800DF2C4 @ 0x1800DF2C4 (sub_1800DF2C4.c)
 *     sub_1800E1A58 @ 0x1800E1A58 (sub_1800E1A58.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

_QWORD *sub_18012B3DC()
{
  _QWORD *result; // rax

  result = (_QWORD *)sub_18014B670(0x30uLL);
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

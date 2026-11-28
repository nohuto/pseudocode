/*
 * XREFs of sub_1800CCED4 @ 0x1800CCED4
 * Callers:
 *     sub_1800CC8EC @ 0x1800CC8EC (sub_1800CC8EC.c)
 *     sub_18010305C @ 0x18010305C (sub_18010305C.c)
 *     sub_180233CDC @ 0x180233CDC (sub_180233CDC.c)
 *     sub_180233DE0 @ 0x180233DE0 (sub_180233DE0.c)
 *     sub_1803D42B0 @ 0x1803D42B0 (sub_1803D42B0.c)
 *     sub_1803DAB60 @ 0x1803DAB60 (sub_1803DAB60.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

_QWORD *__fastcall sub_1800CCED4(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *result; // rax

  result = (_QWORD *)sub_18014B670(0x28uLL);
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

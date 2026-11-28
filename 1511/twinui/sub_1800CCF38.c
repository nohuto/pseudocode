/*
 * XREFs of sub_1800CCF38 @ 0x1800CCF38
 * Callers:
 *     sub_1800CC8EC @ 0x1800CC8EC (sub_1800CC8EC.c)
 *     sub_1800CCF9C @ 0x1800CCF9C (sub_1800CCF9C.c)
 *     sub_180233D70 @ 0x180233D70 (sub_180233D70.c)
 *     sub_180235B8C @ 0x180235B8C (sub_180235B8C.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

_QWORD *__fastcall sub_1800CCF38(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *result; // rax

  result = (_QWORD *)sub_18014B670(0x20uLL);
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

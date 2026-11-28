/*
 * XREFs of unknown_libname_3 @ 0x1800CCE98
 * Callers:
 *     sub_1800CCC80 @ 0x1800CCC80 (sub_1800CCC80.c)
 *     sub_1800CCD94 @ 0x1800CCD94 (sub_1800CCD94.c)
 *     sub_1801023F8 @ 0x1801023F8 (sub_1801023F8.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_3(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (result = sub_18014B670(8 * a2)) == 0 )
      Concurrency::cancel_current_task();
  }
  return result;
}

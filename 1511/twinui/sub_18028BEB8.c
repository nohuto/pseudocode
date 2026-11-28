/*
 * XREFs of sub_18028BEB8 @ 0x18028BEB8
 * Callers:
 *     sub_18028BA7C @ 0x18028BA7C (sub_18028BA7C.c)
 *     sub_18028BD28 @ 0x18028BD28 (sub_18028BD28.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

void *__fastcall sub_18028BEB8(__int64 a1, unsigned __int64 a2)
{
  void *result; // rax

  result = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (result = sub_18014B670(8 * a2)) == 0LL )
      Concurrency::cancel_current_task();
  }
  return result;
}

/*
 * XREFs of sub_18022C514 @ 0x18022C514
 * Callers:
 *     sub_18022C5A0 @ 0x18022C5A0 (sub_18022C5A0.c)
 *     sub_18022C686 @ 0x18022C686 (sub_18022C686.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

void *__fastcall sub_18022C514(size_t a1)
{
  void *result; // rax

  result = 0LL;
  if ( a1 )
  {
    result = sub_18014B670(a1);
    if ( !result )
      Concurrency::cancel_current_task();
  }
  return result;
}

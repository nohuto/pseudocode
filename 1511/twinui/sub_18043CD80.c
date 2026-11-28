/*
 * XREFs of sub_18043CD80 @ 0x18043CD80
 * Callers:
 *     <none>
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

_QWORD *__fastcall sub_18043CD80(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = sub_18014B670(0x18uLL);
    if ( !a2 )
      Concurrency::cancel_current_task();
  }
  *a2 = off_18061E630;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}

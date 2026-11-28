/*
 * XREFs of sub_180175269 @ 0x180175269
 * Callers:
 *     <none>
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_180175269(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  void *v4; // rax
  unsigned __int64 v5; // rcx

  v3 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v3;
  v4 = 0LL;
  v5 = v3 + 1;
  if ( v5 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFFLL || (v4 = sub_18014B670(2 * v5)) == 0LL )
      Concurrency::cancel_current_task();
  }
  *(_QWORD *)(a2 + 120) = v4;
  return &loc_1801CD87B;
}

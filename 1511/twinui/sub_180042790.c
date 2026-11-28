/*
 * XREFs of sub_180042790 @ 0x180042790
 * Callers:
 *     Callback @ 0x180042620 (Callback.c)
 *     sub_1801E8400 @ 0x1801E8400 (sub_1801E8400.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180042790(__int64 a1)
{
  char v1; // bl
  void *v2; // rdx

  v1 = 0;
  v2 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 16), 0LL);
  if ( v2 )
    return DeleteTimerQueueTimer(0LL, v2, 0LL);
  return v1;
}

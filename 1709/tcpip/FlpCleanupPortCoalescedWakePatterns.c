/*
 * XREFs of FlpCleanupPortCoalescedWakePatterns @ 0x1C0001460
 * Callers:
 *     FlUnbindAdapter @ 0x1C0001200 (FlUnbindAdapter.c)
 *     FlpOpenAdapterComplete @ 0x1C000B028 (FlpOpenAdapterComplete.c)
 *     FlpDisableWakeup @ 0x1C01A3FE4 (FlpDisableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C000AF84 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpCleanupPortCoalescedWakePatterns(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 824) )
  {
    v3 = *(_DWORD *)(a1 + 824);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 824) = 0;
  }
  result = *(unsigned int *)(a1 + 828);
  if ( (_DWORD)result )
  {
    v3 = *(_DWORD *)(a1 + 828);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 828) = 0;
  }
  return result;
}

/*
 * XREFs of NtfsAllocateFlushReserveStack @ 0x1C0134CE0
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01348AC (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall NtfsAllocateFlushReserveStack(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  PVOID result; // rax
  signed __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v4 = *(unsigned int *)(v2 + 8000);
  result = NtfsFlushReserveStacks;
  if ( !*((_QWORD *)NtfsFlushReserveStacks + v4) )
  {
    LOBYTE(a2) = 1;
    if ( (int)KeAllocateCalloutStackEx(0LL, a2, 0LL, &v6) < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3670642LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 3670642LL);
    }
    result = (PVOID)_InterlockedCompareExchange64((volatile signed __int64 *)NtfsFlushReserveStacks + v4, v6, 0LL);
    if ( result )
      return (PVOID)KeFreeCalloutStack(v6);
  }
  return result;
}

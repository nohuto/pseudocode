/*
 * XREFs of NtfsAllocateFlushReserveStack @ 0x1C013B1C0
 * Callers:
 *     NtfsInitializeDevice @ 0x1C013AF6C (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall NtfsAllocateFlushReserveStack(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  PVOID result; // rax
  __int64 v5; // rbx
  signed __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v3 = *(unsigned int *)(v1 + 8000);
  result = NtfsFlushReserveStacks;
  v5 = (unsigned int)v3;
  if ( !*((_QWORD *)NtfsFlushReserveStacks + v3) )
  {
    LOBYTE(v3) = 1;
    if ( (int)KeAllocateCalloutStackEx(0LL, v3, 0LL, &v6) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 3670641LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 3670641LL);
    }
    result = (PVOID)_InterlockedCompareExchange64((volatile signed __int64 *)NtfsFlushReserveStacks + v5, v6, 0LL);
    if ( result )
      return (PVOID)KeFreeCalloutStack(v6);
  }
  return result;
}

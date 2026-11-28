/*
 * XREFs of NtfsCommonFlushBuffersOnNewStack @ 0x1C0140B10
 * Callers:
 *     NtfsFsdFlushBuffers @ 0x1C01409E0 (NtfsFsdFlushBuffers.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonFlushBuffersOnNewStack(__int64 a1, _IRP *a2)
{
  __int64 v2; // rax
  NTSTATUS v5; // ebx
  __int64 v6; // r9
  __int64 result; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 64);
  v8[0] = a1;
  v8[1] = a2;
  v5 = KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)NtfsCommonFlushBuffersCallout,
         v8,
         0x4000uLL,
         0,
         *((PVOID *)NtfsFlushReserveStacks + *(unsigned int *)(v2 + 8000)));
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 )
      v5 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v5, 1114526LL);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, v6, v5 >= 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 1114527LL);
    return (unsigned int)v5;
  }
  else
  {
    result = v9;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v9 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 1114534LL);
        return v9;
      }
    }
  }
  return result;
}

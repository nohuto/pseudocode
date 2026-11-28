/*
 * XREFs of NtfsCommonFlushBuffersOnNewStack @ 0x1C0114290
 * Callers:
 *     NtfsFsdFlushBuffers @ 0x1C0114160 (NtfsFsdFlushBuffers.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonFlushBuffersOnNewStack(__int64 a1, _IRP *a2)
{
  __int64 v2; // rax
  NTSTATUS v5; // ebx
  __int64 v6; // r9
  __int64 result; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int32 v9; // [rsp+50h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 64);
  v8[0] = a1;
  v8[1] = a2;
  v5 = KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)NtfsCommonFlushBuffersCallout,
         v8,
         0x4000uLL,
         0,
         *((PVOID *)NtfsFlushReserveStacks + *(unsigned int *)(v2 + 8064)));
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 )
      v5 = -1073741670;
    if ( NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(a1, v5, 1114523LL);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, v6, v5 >= 0);
    if ( NtfsStatusDebugFlags && v5 )
      NtfsStatusTraceAndDebugInternal(0LL, v5, 1114524LL);
    return (unsigned int)v5;
  }
  else
  {
    result = v9;
    if ( NtfsStatusDebugFlags )
    {
      if ( v9 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 1114531LL);
        return v9;
      }
    }
  }
  return result;
}

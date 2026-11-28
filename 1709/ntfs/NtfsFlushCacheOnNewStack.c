/*
 * XREFs of NtfsFlushCacheOnNewStack @ 0x1C0027EC0
 * Callers:
 *     NtfsQueryAllocatedRanges @ 0x1C0148D68 (NtfsQueryAllocatedRanges.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsFlushCacheOnNewStack(__int64 a1, __int64 a2, int a3, unsigned int *a4)
{
  NTSTATUS result; // eax
  unsigned int v6; // ebx
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+40h] [rbp-28h]
  unsigned int *v9; // [rsp+48h] [rbp-20h]

  v7[0] = a1;
  v7[1] = a2;
  v8 = a3;
  v9 = a4;
  result = KeExpandKernelStackAndCalloutEx(NtfsFlushCacheCallout, v7, 0x6000uLL, 0, 0LL);
  v6 = result;
  if ( result < 0 )
  {
    result = -1073741670;
    if ( v6 == -1073741801 )
      v6 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags && v6 )
      result = NtfsStatusTraceAndDebugInternal(0LL, v6, 331750LL);
    if ( a4 )
      *a4 = v6;
  }
  return result;
}

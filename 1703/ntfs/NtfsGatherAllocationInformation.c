/*
 * XREFs of NtfsGatherAllocationInformation @ 0x1C00EA6AC
 * Callers:
 *     NtfsQueryFsSizeInfo @ 0x1C00EA640 (NtfsQueryFsSizeInfo.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C00ED9D0 (NtfsQueryFsFullSizeInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C01CB0E4 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C01CB1FC (NtfsGetRemainingQuota.c)
 */

unsigned __int64 __fastcall NtfsGatherAllocationInformation(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  unsigned __int64 result; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // ecx
  unsigned __int64 v13; // [rsp+30h] [rbp-28h]
  unsigned __int64 v14; // [rsp+38h] [rbp-20h]

  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
      NtfsScanEntireBitmap(a1, a2, 0LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), v10);
  }
  *a3 = *(_QWORD *)(a2 + 288);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6496));
  *a4 = *(_QWORD *)(a2 + 296) - (*(__int64 *)(a2 + 320) >> 8) - *(_QWORD *)(a2 + 6488) - *(_QWORD *)(a2 + 320);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6496));
  if ( *a4 < 0 )
    *a4 = 0LL;
  *a5 = *a4;
  result = *(unsigned int *)(a2 + 4512);
  if ( (result & 0x20) != 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 48LL) + 32LL);
    if ( !v11 || !*(_DWORD *)(v11 + 92) )
      NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, 0LL);
    v12 = *(_DWORD *)(a2 + 480);
    result = v14 >> v12;
    if ( v13 >> v12 < *a4 )
      *a4 = v13 >> v12;
    if ( result < *(_QWORD *)(a2 + 288) )
      *a3 = result;
  }
  return result;
}

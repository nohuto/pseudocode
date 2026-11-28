/*
 * XREFs of NtfsGatherAllocationInformation @ 0x1C00EBDE4
 * Callers:
 *     NtfsQueryFsFullSizeInfo @ 0x1C00EB608 (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsSizeInfo @ 0x1C00EBD7C (NtfsQueryFsSizeInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C01B0628 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C01B073C (NtfsGetRemainingQuota.c)
 */

unsigned __int64 __fastcall NtfsGatherAllocationInformation(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  unsigned __int64 result; // rax
  __int64 v10; // rcx
  int v11; // ecx
  unsigned __int64 v12; // [rsp+30h] [rbp-28h]
  unsigned __int64 v13; // [rsp+38h] [rbp-20h]

  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
      NtfsScanEntireBitmap(a1, a2, 0LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  }
  *a3 = *(_QWORD *)(a2 + 280);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
  *a4 = *(_QWORD *)(a2 + 288) - (*(__int64 *)(a2 + 312) >> 8) - *(_QWORD *)(a2 + 6432) - *(_QWORD *)(a2 + 312);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6440));
  if ( *a4 < 0 )
    *a4 = 0LL;
  *a5 = *a4;
  result = *(unsigned int *)(a2 + 4456);
  if ( (result & 0x20) != 0 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 48LL) + 32LL);
    if ( !v10 || !*(_DWORD *)(v10 + 92) )
      NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, 0LL);
    v11 = *(_DWORD *)(a2 + 472);
    result = v13 >> v11;
    if ( v12 >> v11 < *a4 )
      *a4 = v12 >> v11;
    if ( result < *(_QWORD *)(a2 + 280) )
      *a3 = result;
  }
  return result;
}

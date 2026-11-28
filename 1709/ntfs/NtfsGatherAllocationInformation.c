/*
 * XREFs of NtfsGatherAllocationInformation @ 0x1C0117E9C
 * Callers:
 *     NtfsQueryFsFullSizeInfo @ 0x1C01178CC (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsSizeInfo @ 0x1C0117E30 (NtfsQueryFsSizeInfo.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C01DEB98 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C01DECB0 (NtfsGetRemainingQuota.c)
 */

unsigned __int64 __fastcall NtfsGatherAllocationInformation(
        _QWORD *a1,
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
      NtfsScanEntireBitmap((__int64)a1, a2, 0);
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  }
  *a3 = *(_QWORD *)(a2 + 288);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6432));
  *a4 = *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 6424) - (*(__int64 *)(a2 + 320) >> 8) - *(_QWORD *)(a2 + 320);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6432));
  if ( *a4 < 0 )
    *a4 = 0LL;
  *a5 = *a4;
  result = *(unsigned int *)(a2 + 4512);
  if ( (result & 0x20) != 0 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[9] + 184LL) + 48LL) + 32LL);
    if ( !v10 || !*(_DWORD *)(v10 + 92) )
      NtfsGetCallersUserId((int)a1);
    NtfsGetRemainingQuota((int)a1, 0LL);
    v11 = *(_DWORD *)(a2 + 480);
    result = v13 >> v11;
    if ( v12 >> v11 < *a4 )
      *a4 = v12 >> v11;
    if ( result < *(_QWORD *)(a2 + 288) )
      *a3 = result;
  }
  return result;
}

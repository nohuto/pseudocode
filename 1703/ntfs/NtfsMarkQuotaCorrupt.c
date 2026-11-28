/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C01CB530
 * Callers:
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsMarkUserLimit @ 0x1C01CB5D0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01CBBCC (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C00501C4 (NtfsLogEvent.c)
 */

__int64 __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v4; // eax

  if ( (*(_DWORD *)(a2 + 4512) & 0x400) == 0 )
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v4 = *(_DWORD *)(a2 + 4512);
  *(_DWORD *)(a2 + 4508) |= 0x1000u;
  *(_DWORD *)(a2 + 4512) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  return NtfsPostRepairQuotaIndex(a1, a2);
}

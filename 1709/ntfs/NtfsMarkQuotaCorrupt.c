/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C01DEFE4
 * Callers:
 *     NtfsGetOwnerId @ 0x1C011B610 (NtfsGetOwnerId.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsMarkUserLimit @ 0x1C01DF080 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01DF67C (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C0053890 (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01DF450 (NtfsPostRepairQuotaIndex.c)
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

/*
 * XREFs of NtfsInitializeQuotaFile @ 0x1C010E624
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0111450 (NtfsInitializeQuotaIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeQuotaFile(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rsi
  int v5; // [rsp+28h] [rbp-40h]
  char v6; // [rsp+80h] [rbp+18h] BYREF
  PVOID v7; // [rsp+88h] [rbp+20h] BYREF

  v4 = (_QWORD *)NtfsInitializeFileInDirectory(a1, 0, 1, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, 0);
  v7 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1192327, 0, v5);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDA00123187LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1192327);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1192327LL);
  }
  NtfsInitializeQuotaIndex(a1);
  if ( (_QWORD *)v4[7] == v4 + 7 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NtfsDeleteFcb(a1, &v7, &v6);
  }
}

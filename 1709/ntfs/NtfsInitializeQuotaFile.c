/*
 * XREFs of NtfsInitializeQuotaFile @ 0x1C01164F4
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01167E4 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeQuotaFile(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  int v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+68h] [rbp+10h] BYREF

  v3 = NtfsInitializeFileInDirectory(a1, 0, 1, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, 0);
  v5 = v3;
  if ( !v3 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1193078, 0, v4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDA00123476LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1193078LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1193078LL);
  }
  NtfsInitializeQuotaIndex(a1);
  if ( *(_QWORD *)(v3 + 56) == v3 + 56 )
    NtfsDeleteFcb(a1, &v5, 0LL);
}

/*
 * XREFs of NtfsInitializeQuotaFile @ 0x1C011F20C
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsInitializeQuotaIndex @ 0x1C011F510 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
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
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1192985, 0, v5);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDA00123419LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1192985LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1192985LL);
  }
  NtfsInitializeQuotaIndex(a1);
  if ( (_QWORD *)v4[7] == v4 + 7 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 624), 1u);
    NtfsDeleteFcb(a1, &v7, (__int64)&v6);
  }
}

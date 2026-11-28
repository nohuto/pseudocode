/*
 * XREFs of NtfsInitializeReparseFile @ 0x1C0120970
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C011F47C (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeReparseFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  void **v5; // rax
  void **v6; // rsi
  int v7; // [rsp+28h] [rbp-40h]
  char v8; // [rsp+80h] [rbp+18h] BYREF
  void **v9; // [rsp+88h] [rbp+20h] BYREF

  v5 = (void **)NtfsInitializeFileInDirectory(a1, 0, 1, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, a3);
  v6 = v5;
  v9 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1193176, 0, v7);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDC001234D8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1193176LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1193176LL);
  }
  NtfsInitializeReparsePointIndex(a1, (__int64)v5, a2);
  if ( v6[7] == v6 + 7 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 624), 1u);
    NtfsDeleteFcb(a1, (PVOID *)&v9, (__int64)&v8);
  }
}

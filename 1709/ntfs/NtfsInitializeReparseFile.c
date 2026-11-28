/*
 * XREFs of NtfsInitializeReparseFile @ 0x1C011662C
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C0116750 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeReparseFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  int v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v5 = NtfsInitializeFileInDirectory(a1, 0, 1, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, a3);
  v6 = v5;
  v8 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1193259, 0, v7);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDC0012352BLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1193259LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1193259LL);
  }
  NtfsInitializeReparsePointIndex(a1, v5, a2);
  if ( *(_QWORD *)(v6 + 56) == v6 + 56 )
    NtfsDeleteFcb(a1, &v8, 0LL);
}

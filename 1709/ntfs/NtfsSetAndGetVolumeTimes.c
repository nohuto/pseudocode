/*
 * XREFs of NtfsSetAndGetVolumeTimes @ 0x1C0153C6C
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetAndGetVolumeTimes(__int64 a1, _QWORD *a2, char a3)
{
  int v6; // r9d
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  _QWORD v9[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2[23] + 168LL),
          (_DWORD *)(*(_QWORD *)(a2[23] + 168LL) + 8LL),
          16,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v9) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1191221,
      v6,
      *(_QWORD *)(a2[23] + 168LL) + 8LL,
      *(_QWORD *)(a2[23] + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD900122D35LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1191221LL);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(a2[23] + 168LL) + 8, *(_QWORD *)(a2[23] + 168LL), 1191221LL);
  }
  v7 = (_QWORD *)(v9[0] + *(unsigned __int16 *)(v9[0] + 20LL));
  a2[55] = *v7;
  a2[56] = v7[1];
  a2[57] = v7[2];
  a2[58] = v7[3];
  NtfsCleanupAttributeContext((__int64)v7, v9);
  if ( a3 )
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x900122D67LL);
  NtfsCleanupAttributeContext(v8, v9);
}

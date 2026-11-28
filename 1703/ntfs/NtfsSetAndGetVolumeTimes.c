/*
 * XREFs of NtfsSetAndGetVolumeTimes @ 0x1C0141DF8
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsSetAndGetVolumeTimes(__int64 a1, _QWORD *a2, char a3)
{
  int v6; // r9d
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  size_t v9; // [rsp+40h] [rbp-78h]
  _QWORD v10[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v10, 0, 0x58uLL);
  LODWORD(v9) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2[23] + 168LL),
          (_DWORD *)(*(_QWORD *)(a2[23] + 168LL) + 8LL),
          16,
          0LL,
          0LL,
          0,
          0LL,
          v9,
          (__int64)v10) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1191115, v6, *(_QWORD *)(a2[23] + 168LL) + 8LL, *(_QWORD *)(a2[23] + 168LL));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD900122CCBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1191115LL);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(a2[23] + 168LL) + 8, *(_QWORD *)(a2[23] + 168LL), 1191115LL);
  }
  v7 = (_QWORD *)(v10[0] + *(unsigned __int16 *)(v10[0] + 20LL));
  a2[55] = *v7;
  a2[56] = v7[1];
  a2[57] = v7[2];
  a2[58] = v7[3];
  NtfsCleanupAttributeContext((__int64)v7, v10);
  if ( a3 )
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x900122CFDLL);
  NtfsCleanupAttributeContext(v8, v10);
}

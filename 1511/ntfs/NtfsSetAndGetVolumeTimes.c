/*
 * XREFs of NtfsSetAndGetVolumeTimes @ 0x1C0126024
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004CA58 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
    NtfsAttachCorruption_BadFRS(a1, 2, 1190642, v6, *(_QWORD *)(a2[23] + 168LL) + 8LL, *(_QWORD *)(a2[23] + 168LL));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD900122AF2LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1190642);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(a2[23] + 168LL) + 8, *(_QWORD *)(a2[23] + 168LL), 1190642LL);
  }
  v7 = (_QWORD *)(v9[0] + *(unsigned __int16 *)(v9[0] + 20LL));
  a2[54] = *v7;
  a2[55] = v7[1];
  a2[56] = v7[2];
  a2[57] = v7[3];
  NtfsCleanupAttributeContext((__int64)v7, v9);
  if ( a3 )
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x900122B24LL);
  NtfsCleanupAttributeContext(v8, v9);
}

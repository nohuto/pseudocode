/*
 * XREFs of NtfsAllocateMftRecord @ 0x1C00ED5D8
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsCloneFileRecord @ 0x1C014AA10 (NtfsCloneFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsReserveMftRecord @ 0x1C015CE58 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01AE338 (NtfsAllocateMftReservedRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateMftRecord(_QWORD *a1, __int64 a2, int a3)
{
  int v6; // r9d
  int v8; // [rsp+28h] [rbp-B0h]
  int v9[30]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v10; // [rsp+F8h] [rbp+20h]

  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          176,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v9) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      1508282,
      v6,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xDE001703BALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1508282LL);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508282LL);
  }
  if ( (*(_DWORD *)(a2 + 5248) & 1) == 0 )
    NtfsReserveMftRecord((int)a1);
  WORD2(v10) = 0;
  if ( a3 )
  {
    LODWORD(v10) = NtfsAllocateMftReservedRecord((int)a1);
    if ( !(_DWORD)v10 )
    {
      NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 1508322, 0, v8);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDF001703E2LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225522LL, 1508322LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 1508322LL);
    }
  }
  else
  {
    LODWORD(v10) = NtfsAllocateRecord((int)a1, (PVOID)(*(_QWORD *)(a2 + 48) + 560LL), (int)v9);
  }
  if ( *(_QWORD *)&v9[4] )
  {
    CcUnpinData(*(PVOID *)&v9[4]);
    *(_QWORD *)&v9[4] = 0LL;
  }
  if ( *(_QWORD *)&v9[10] )
  {
    CcUnpinData(*(PVOID *)&v9[10]);
    *(_QWORD *)&v9[10] = 0LL;
  }
  if ( *(_QWORD *)&v9[18] )
  {
    CcUnpinData(*(PVOID *)&v9[18]);
    *(_QWORD *)&v9[18] = 0LL;
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  return v10;
}

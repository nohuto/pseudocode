/*
 * XREFs of NtfsAllocateMftRecord @ 0x1C00DB9B4
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C011665C (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01482A0 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C017AF3C (NtfsAllocateMftReservedRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsAllocateMftRecord(_QWORD *a1, __int64 a2, int a3)
{
  int v6; // r9d
  __int64 v7; // rcx
  int v9; // [rsp+28h] [rbp-B0h]
  size_t v10; // [rsp+40h] [rbp-98h]
  __int64 v11[15]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v12; // [rsp+F8h] [rbp+20h]

  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  memset(v11, 0, 0x58uLL);
  LODWORD(v10) = 0;
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          0xB0u,
          0LL,
          0LL,
          0,
          0LL,
          v10,
          (__int64)v11) )
  {
    NtfsAttachCorruption_BadFRS(
      (_DWORD)a1,
      2,
      1508097,
      v6,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xDE00170301LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1508097LL);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508097LL);
  }
  if ( (*(_DWORD *)(a2 + 5264) & 1) == 0 )
    NtfsReserveMftRecord((int)a1);
  WORD2(v12) = 0;
  if ( a3 )
  {
    LODWORD(v12) = NtfsAllocateMftReservedRecord((int)a1);
    if ( !(_DWORD)v12 )
    {
      NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 1508137, 0, v9);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDF00170329LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 1508137LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 1508137LL);
    }
  }
  else
  {
    LODWORD(v12) = NtfsAllocateRecord((_DWORD)a1, (PVOID)(*(_QWORD *)(a2 + 48) + 552LL), (unsigned int)v11);
  }
  NtfsCleanupAttributeContext(v7, v11);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  return v12;
}

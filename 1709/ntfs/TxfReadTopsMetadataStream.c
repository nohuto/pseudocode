/*
 * XREFs of TxfReadTopsMetadataStream @ 0x1C0124DDC
 * Callers:
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0124C10 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfRedoZeroFlushTops @ 0x1C0211A0C (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfReadTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16)
{
  int v18; // r9d
  __int64 v19; // rcx
  PVOID v20; // rcx
  int *v21[12]; // [rsp+50h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp+18h] BYREF
  int v23; // [rsp+D8h] [rbp+20h] BYREF

  Bcb = 0LL;
  memset(v21, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v21)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3345268, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330B74LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3345268LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 3345268LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 168), &a5, &v23, &Bcb, v21);
  v19 = a5;
  if ( a9 )
    *a9 = *(_QWORD *)(a5 + 72);
  if ( a10 )
    *a10 = *(_QWORD *)(v19 + 64);
  if ( a11 )
    *a11 = *(_DWORD *)(v19 + 80);
  if ( a12 )
    *a12 = *(_DWORD *)(v19 + 84);
  if ( a13 )
    *a13 = *(_DWORD *)(v19 + 88);
  if ( a14 )
    *a14 = *(_WORD *)(v19 + 96);
  if ( a15 )
    *a15 = *(_WORD *)(v19 + 98);
  if ( a16 )
    *a16 = *(_DWORD *)(v19 + 24);
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v20, v21);
}

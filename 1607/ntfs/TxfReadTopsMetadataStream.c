/*
 * XREFs of TxfReadTopsMetadataStream @ 0x1C012C66C
 * Callers:
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C012C4A8 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfRedoZeroFlushTops @ 0x1C01F2484 (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfReadTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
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
  size_t v21; // [rsp+40h] [rbp-78h]
  __int64 v22[12]; // [rsp+50h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp+18h] BYREF
  int v24; // [rsp+D8h] [rbp+20h] BYREF

  Bcb = 0LL;
  memset(v22, 0, 0x58uLL);
  LODWORD(v21) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (const UNICODE_STRING *)(a2 + 248),
          0LL,
          0,
          0LL,
          v21,
          (__int64)v22)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 3345273, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330B79LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3345273LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 3345273LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 168), &a5, &v24, &Bcb, (int **)v22);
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
  NtfsCleanupAttributeContext((__int64)v20, v22);
}

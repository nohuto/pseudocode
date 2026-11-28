/*
 * XREFs of TxfUpdateTopsMetadataStream @ 0x1C012A1E8
 * Callers:
 *     TxfMakeRmLive @ 0x1C0127840 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012C864 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfScavengeTxfIds @ 0x1C01307F8 (TxfScavengeTxfIds.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01326FC (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C0132CE8 (TxfThawRmForSnapshot.c)
 *     TxfFsctlModifyRm @ 0x1C0141EA0 (TxfFsctlModifyRm.c)
 *     TxfCreateNewRMGuid @ 0x1C0149004 (TxfCreateNewRMGuid.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01D47A8 (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C01E2060 (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfUpdateTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        __int32 *a3,
        _OWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        CLFS_LSN *a7,
        CLFS_LSN *plsn1,
        _QWORD *a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16,
        _DWORD *a17)
{
  int v21; // r9d
  PVOID v22; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-1B8h]
  PVOID Bcb; // [rsp+50h] [rbp-188h] BYREF
  int v25; // [rsp+58h] [rbp-180h] BYREF
  _DWORD *v26; // [rsp+60h] [rbp-178h]
  _DWORD *v27; // [rsp+68h] [rbp-170h]
  _QWORD *v28; // [rsp+70h] [rbp-168h]
  _WORD *v29; // [rsp+78h] [rbp-160h]
  _QWORD *v30; // [rsp+80h] [rbp-158h]
  _WORD *v31; // [rsp+88h] [rbp-150h]
  __int64 v32; // [rsp+90h] [rbp-148h] BYREF
  _DWORD *v33; // [rsp+98h] [rbp-140h]
  CLFS_LSN *v34; // [rsp+A0h] [rbp-138h]
  _DWORD *v35; // [rsp+A8h] [rbp-130h]
  _DWORD *v36; // [rsp+B0h] [rbp-128h]
  _QWORD *v37; // [rsp+B8h] [rbp-120h]
  __int64 v38[12]; // [rsp+C0h] [rbp-118h] BYREF
  __m256i v39; // [rsp+120h] [rbp-B8h] BYREF
  __int128 v40; // [rsp+140h] [rbp-98h]
  CLFS_LSN plsn2[2]; // [rsp+150h] [rbp-88h] BYREF
  __int128 v42; // [rsp+160h] [rbp-78h]
  __int128 v43; // [rsp+170h] [rbp-68h]
  int v44; // [rsp+180h] [rbp-58h]

  v28 = a6;
  v34 = a7;
  v30 = a9;
  v37 = a10;
  v26 = a11;
  v36 = a12;
  v27 = a13;
  v29 = a14;
  v31 = a15;
  v33 = a16;
  v35 = a17;
  Bcb = 0LL;
  memset(v38, 0, 0x58uLL);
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
          (__int64)v38)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 3344927, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330A1FLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3344927);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 3344927LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 168), &v32, &v25, &Bcb, (int **)v38);
  if ( v25 != 100 || *(_WORD *)v32 != 10 || *(_WORD *)(v32 + 2) != 100 )
  {
    TxfHardErrorFcn(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 280LL), -1072103418, 0x330A35u);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103418, 3344951);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(a2 + 168), 3344951LL);
  }
  v39 = *(__m256i *)v32;
  v40 = *(_OWORD *)(v32 + 32);
  *(_OWORD *)&plsn2[0].offset.idxRecord = *(_OWORD *)(v32 + 48);
  v42 = *(_OWORD *)(v32 + 64);
  v43 = *(_OWORD *)(v32 + 80);
  v44 = *(_DWORD *)(v32 + 96);
  if ( !v38[2] )
  {
    v38[2] = (__int64)Bcb;
LABEL_7:
    Bcb = 0LL;
    goto LABEL_8;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_7;
  }
LABEL_8:
  if ( a3 )
    v39.m256i_i32[1] = *a3;
  if ( a4 )
    *(_OWORD *)&v39.m256i_u64[1] = *a4;
  if ( a5 )
    *(_QWORD *)&v40 = *a5;
  if ( v28 )
    *((_QWORD *)&v40 + 1) = *v28;
  if ( v34 )
    plsn2[1] = *v34;
  if ( plsn1
    && (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 280LL) + 132LL),
          4,
          4) != 2
     || ClfsLsnGreater(plsn1, plsn2)
     || ClfsLsnInvalid(plsn1)
     || ClfsLsnInvalid(plsn2)) )
  {
    plsn2[0] = *plsn1;
  }
  if ( v30 )
    *((_QWORD *)&v42 + 1) = *v30;
  if ( v37 )
    *(_QWORD *)&v42 = *v37;
  if ( v26 )
    LODWORD(v43) = *v26;
  if ( v36 )
    DWORD1(v43) = *v36;
  if ( v27 )
    DWORD2(v43) = *v27;
  if ( v29 )
    LOWORD(v44) = *v29;
  if ( v31 )
    HIWORD(v44) = *v31;
  if ( v33 )
    v39.m256i_i32[6] |= *v33;
  if ( v35 )
    v39.m256i_i32[6] &= ~*v35;
  LODWORD(Length) = v39.m256i_u16[1];
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 168), 0, &v39, Length, 1, 1, 0, 0, v38);
  v22 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v38);
}

/*
 * XREFs of TxfUpdateTopsMetadataStream @ 0x1C0123FEC
 * Callers:
 *     TxfFreezeRmForSnapshot @ 0x1C00A5A10 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C00A5FF8 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C00A6A24 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012882C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfScavengeTxfIds @ 0x1C0147AC8 (TxfScavengeTxfIds.c)
 *     TxfFsctlModifyRm @ 0x1C016C9B4 (TxfFsctlModifyRm.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0203708 (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C0211A0C (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  PVOID Bcb; // [rsp+50h] [rbp-188h] BYREF
  int v24; // [rsp+58h] [rbp-180h] BYREF
  __int64 v25; // [rsp+60h] [rbp-178h] BYREF
  _QWORD *v26; // [rsp+68h] [rbp-170h]
  CLFS_LSN *v27; // [rsp+70h] [rbp-168h]
  _QWORD *v28; // [rsp+78h] [rbp-160h]
  _QWORD *v29; // [rsp+80h] [rbp-158h]
  _DWORD *v30; // [rsp+88h] [rbp-150h]
  _DWORD *v31; // [rsp+90h] [rbp-148h]
  _DWORD *v32; // [rsp+98h] [rbp-140h]
  _WORD *v33; // [rsp+A0h] [rbp-138h]
  _WORD *v34; // [rsp+A8h] [rbp-130h]
  _DWORD *v35; // [rsp+B0h] [rbp-128h]
  _DWORD *v36; // [rsp+B8h] [rbp-120h]
  int *v37[12]; // [rsp+C0h] [rbp-118h] BYREF
  __m256i v38; // [rsp+120h] [rbp-B8h] BYREF
  __int128 v39; // [rsp+140h] [rbp-98h]
  CLFS_LSN plsn2[2]; // [rsp+150h] [rbp-88h] BYREF
  __int128 v41; // [rsp+160h] [rbp-78h]
  __int128 v42; // [rsp+170h] [rbp-68h]
  int v43; // [rsp+180h] [rbp-58h]

  v26 = a6;
  v27 = a7;
  v28 = a9;
  v29 = a10;
  v30 = a11;
  v31 = a12;
  v32 = a13;
  v33 = a14;
  v34 = a15;
  v35 = a16;
  v36 = a17;
  Bcb = 0LL;
  memset(v37, 0, 0x58uLL);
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
          (__int64)v37)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3344922, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330A1ALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3344922LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 3344922LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 168), &v25, &v24, &Bcb, v37);
  if ( v24 != 100 || *(_WORD *)v25 != 10 || *(_WORD *)(v25 + 2) != 100 )
  {
    TxfHardErrorFcn(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 288LL), -1072103418, 0x330A30u);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344946LL);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(a2 + 168), 3344946LL);
  }
  v38 = *(__m256i *)v25;
  v39 = *(_OWORD *)(v25 + 32);
  *(_OWORD *)&plsn2[0].offset.idxRecord = *(_OWORD *)(v25 + 48);
  v41 = *(_OWORD *)(v25 + 64);
  v42 = *(_OWORD *)(v25 + 80);
  v43 = *(_DWORD *)(v25 + 96);
  if ( !v37[2] )
  {
    v37[2] = (int *)Bcb;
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
    v38.m256i_i32[1] = *a3;
  if ( a4 )
    *(_OWORD *)&v38.m256i_u64[1] = *a4;
  if ( a5 )
    *(_QWORD *)&v39 = *a5;
  if ( v26 )
    *((_QWORD *)&v39 + 1) = *v26;
  if ( v27 )
    plsn2[1] = *v27;
  if ( plsn1
    && (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 288LL) + 132LL),
          4,
          4) != 2
     || ClfsLsnGreater(plsn1, plsn2)
     || ClfsLsnInvalid(plsn1)
     || ClfsLsnInvalid(plsn2)) )
  {
    plsn2[0] = *plsn1;
  }
  if ( v28 )
    *((_QWORD *)&v41 + 1) = *v28;
  if ( v29 )
    *(_QWORD *)&v41 = *v29;
  if ( v30 )
    LODWORD(v42) = *v30;
  if ( v31 )
    DWORD1(v42) = *v31;
  if ( v32 )
    DWORD2(v42) = *v32;
  if ( v33 )
    LOWORD(v43) = *v33;
  if ( v34 )
    HIWORD(v43) = *v34;
  if ( v35 )
    v38.m256i_i32[6] |= *v35;
  if ( v36 )
    v38.m256i_i32[6] &= ~*v36;
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    *(_QWORD *)(a2 + 168),
    0,
    v38.m256i_i8,
    v38.m256i_u16[1],
    1u,
    1,
    0,
    0,
    (__int64 *)v37);
  v22 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v37);
}

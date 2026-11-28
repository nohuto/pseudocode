/*
 * XREFs of TxfUpdateTopsMetadataStream @ 0x1C0146818
 * Callers:
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfScavengeTxfIds @ 0x1C0137AD8 (TxfScavengeTxfIds.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0148E40 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01E61B4 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C01EB220 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01EBE14 (TxfCreateNewRMGuid.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01F492C (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C0202D0C (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  size_t v24; // [rsp+40h] [rbp-198h]
  PVOID Bcb; // [rsp+50h] [rbp-188h] BYREF
  int v26; // [rsp+58h] [rbp-180h] BYREF
  __int64 v27; // [rsp+60h] [rbp-178h] BYREF
  _QWORD *v28; // [rsp+68h] [rbp-170h]
  CLFS_LSN *v29; // [rsp+70h] [rbp-168h]
  _QWORD *v30; // [rsp+78h] [rbp-160h]
  _QWORD *v31; // [rsp+80h] [rbp-158h]
  _DWORD *v32; // [rsp+88h] [rbp-150h]
  _DWORD *v33; // [rsp+90h] [rbp-148h]
  _DWORD *v34; // [rsp+98h] [rbp-140h]
  _WORD *v35; // [rsp+A0h] [rbp-138h]
  _WORD *v36; // [rsp+A8h] [rbp-130h]
  _DWORD *v37; // [rsp+B0h] [rbp-128h]
  _DWORD *v38; // [rsp+B8h] [rbp-120h]
  __int64 v39[12]; // [rsp+C0h] [rbp-118h] BYREF
  __m256i v40; // [rsp+120h] [rbp-B8h] BYREF
  __int128 v41; // [rsp+140h] [rbp-98h]
  CLFS_LSN plsn2[2]; // [rsp+150h] [rbp-88h] BYREF
  __int128 v43; // [rsp+160h] [rbp-78h]
  __int128 v44; // [rsp+170h] [rbp-68h]
  int v45; // [rsp+180h] [rbp-58h]

  v28 = a6;
  v29 = a7;
  v30 = a9;
  v31 = a10;
  v32 = a11;
  v33 = a12;
  v34 = a13;
  v35 = a14;
  v36 = a15;
  v37 = a16;
  v38 = a17;
  Bcb = 0LL;
  memset(v39, 0, 0x58uLL);
  LODWORD(v24) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          v24,
          (__int64)v39)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 3344918, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330A16LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3344918LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 3344918LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 168), &v27, &v26, &Bcb, v39);
  if ( v26 != 100 || *(_WORD *)v27 != 10 || *(_WORD *)(v27 + 2) != 100 )
  {
    TxfHardErrorFcn(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 288LL), -1072103418, 0x330A2Cu);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3344942LL);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(a2 + 168), 3344942LL);
  }
  v40 = *(__m256i *)v27;
  v41 = *(_OWORD *)(v27 + 32);
  *(_OWORD *)&plsn2[0].offset.idxRecord = *(_OWORD *)(v27 + 48);
  v43 = *(_OWORD *)(v27 + 64);
  v44 = *(_OWORD *)(v27 + 80);
  v45 = *(_DWORD *)(v27 + 96);
  if ( !v39[2] )
  {
    v39[2] = (__int64)Bcb;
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
    v40.m256i_i32[1] = *a3;
  if ( a4 )
    *(_OWORD *)&v40.m256i_u64[1] = *a4;
  if ( a5 )
    *(_QWORD *)&v41 = *a5;
  if ( v28 )
    *((_QWORD *)&v41 + 1) = *v28;
  if ( v29 )
    plsn2[1] = *v29;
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
  if ( v30 )
    *((_QWORD *)&v43 + 1) = *v30;
  if ( v31 )
    *(_QWORD *)&v43 = *v31;
  if ( v32 )
    LODWORD(v44) = *v32;
  if ( v33 )
    DWORD1(v44) = *v33;
  if ( v34 )
    DWORD2(v44) = *v34;
  if ( v35 )
    LOWORD(v45) = *v35;
  if ( v36 )
    HIWORD(v45) = *v36;
  if ( v37 )
    v40.m256i_i32[6] |= *v37;
  if ( v38 )
    v40.m256i_i32[6] &= ~*v38;
  LODWORD(Length) = v40.m256i_u16[1];
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 168), 0, &v40, Length, 1, 1, 0, 0, v39);
  v22 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v39);
}

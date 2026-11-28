/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C01CDDB8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01958F8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A23B8 (NtfsAttachCorruption_Connect.c)
 *     TxfDeleteReparsePoint @ 0x1C01E5CE4 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01E6188 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01F0274 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r12
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // r15d
  unsigned __int32 v7; // esi
  __int64 v8; // r9
  __int64 v10; // r8
  __int64 v11; // r13
  __int64 v12; // rsi
  int v13; // ecx
  __int64 v14; // r15
  int v15; // eax
  signed __int32 v16; // eax
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  char v21; // al
  unsigned int v22; // esi
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  _DWORD *v26; // rax
  int v27; // r8d
  signed __int32 v28; // edx
  __int64 v29; // r9
  __int64 v30; // r15
  PSLIST_ENTRY Scb; // rax
  __int64 v32; // rcx
  _SLIST_ENTRY *v33; // r13
  int v34; // eax
  __int64 v35; // r15
  int v36; // r8d
  signed __int64 v37; // rdx
  bool v38; // zf
  signed __int64 v39; // r13
  int v40; // edx
  bool v41; // zf
  __int64 v42; // rsi
  __int64 v43; // rcx
  __int64 v44; // rax
  PVOID v45; // rcx
  __int64 v46; // [rsp+20h] [rbp-238h]
  int v47; // [rsp+20h] [rbp-238h]
  __int64 v48; // [rsp+28h] [rbp-230h]
  void *v49; // [rsp+40h] [rbp-218h]
  void *v50; // [rsp+40h] [rbp-218h]
  int v51; // [rsp+50h] [rbp-208h]
  char v52; // [rsp+70h] [rbp-1E8h]
  char v53; // [rsp+71h] [rbp-1E7h]
  char v54; // [rsp+72h] [rbp-1E6h]
  signed __int32 Record; // [rsp+74h] [rbp-1E4h]
  unsigned __int32 v56; // [rsp+74h] [rbp-1E4h]
  int v57; // [rsp+80h] [rbp-1D8h]
  __int64 v58; // [rsp+80h] [rbp-1D8h]
  PVOID Bcb; // [rsp+88h] [rbp-1D0h] BYREF
  __int64 v60; // [rsp+90h] [rbp-1C8h] BYREF
  __int64 v61; // [rsp+98h] [rbp-1C0h] BYREF
  int v62[2]; // [rsp+A0h] [rbp-1B8h] BYREF
  int v63; // [rsp+A8h] [rbp-1B0h] BYREF
  PSLIST_ENTRY v64; // [rsp+B0h] [rbp-1A8h]
  __int64 v65; // [rsp+B8h] [rbp-1A0h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-198h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-190h] BYREF
  _IRP *v68; // [rsp+D0h] [rbp-188h]
  __int64 v69; // [rsp+D8h] [rbp-180h]
  _DWORD *v70; // [rsp+E0h] [rbp-178h]
  __int64 v71[3]; // [rsp+E8h] [rbp-170h] BYREF
  PVOID v72; // [rsp+100h] [rbp-158h]
  int v73; // [rsp+108h] [rbp-150h] BYREF
  int *v74; // [rsp+110h] [rbp-148h]
  __int64 v75; // [rsp+118h] [rbp-140h]
  __int64 v76[12]; // [rsp+130h] [rbp-128h] BYREF
  _QWORD v77[12]; // [rsp+190h] [rbp-C8h] BYREF
  char v78[32]; // [rsp+1F0h] [rbp-68h] BYREF
  int v79; // [rsp+210h] [rbp-48h] BYREF
  __int64 v80; // [rsp+214h] [rbp-44h]

  v2 = a2;
  v68 = a2;
  v4 = 0;
  Bcb = 0LL;
  v53 = 0;
  v54 = 0;
  v52 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v64 = (PSLIST_ENTRY)v5;
  v6 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130611LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 4130617LL);
    v8 = 1LL;
    goto LABEL_7;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v60, v62, (__int64)&v61, (__int64)&v66, 1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130648LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_15;
    v10 = 4130654LL;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(a1, v7, v10);
LABEL_15:
    LOBYTE(v8) = 1;
LABEL_7:
    NtfsExtendedCompleteRequestInternal(a1, v2, v7, v8, v4);
    return v7;
  }
  v11 = v66;
  if ( !v66 || (*(_DWORD *)(v66 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v66 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 4130692LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v10 = 4130698LL;
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(v60 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4130713LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v10 = 4130714LL;
      goto LABEL_14;
    }
    if ( *(_BYTE *)(v60 + 842) < 2u )
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 4130724LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v10 = 4130730LL;
      goto LABEL_14;
    }
    v12 = *((_QWORD *)v2 + 3);
    if ( !v12 )
    {
      v7 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 4130749LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v10 = 4130755LL;
      goto LABEL_14;
    }
    if ( ((v6 - 8) & 0xFFFFFFEF) != 0 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 4130770LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v10 = 4130776LL;
      goto LABEL_14;
    }
    v13 = *(_DWORD *)v12;
    v57 = *(_DWORD *)v12;
    if ( *(_WORD *)(v12 + 4) )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 4130804LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v10 = 4130810LL;
      goto LABEL_14;
    }
    if ( (unsigned int)v13 <= 2 )
    {
      v7 = -1073741194;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000276, 4130824LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v10 = 4130830LL;
      goto LABEL_14;
    }
    if ( v13 >= 0 && v6 != 24 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 4130845LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v10 = 4130851LL;
      goto LABEL_14;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v11 + 100);
    if ( *(_QWORD *)(v11 + 80) )
    {
      NtfsAcquireSharedVcb(a1, v60, 1);
      v52 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v14 = *(_QWORD *)v62;
    NtfsAcquireFcbWithPaging(a1, *(__int64 *)v62, v61, 0);
    v15 = *(_DWORD *)(v61 + 496);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v16;
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v16, 4130901LL);
      goto LABEL_189;
    }
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 4130911LL);
      Record = -1073741533;
      goto LABEL_189;
    }
    memset(v76, 0, 0x58uLL);
    v53 = 1;
    v70 = (_DWORD *)(v14 + 8);
    LODWORD(v49) = 0;
    if ( !NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 192, 0LL, 0LL, 0, 0LL, (size_t)v49, (__int64)v76) )
    {
      if ( (*(_DWORD *)(v14 + 160) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 4130948, v8, (_DWORD *)(v14 + 8), v14);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0884LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 4130948LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v14 + 8, v62[0], 4130948LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 4130955LL);
      Record = -1073741195;
      goto LABEL_189;
    }
    v65 = 0LL;
    v63 = 0;
    NtfsMapAttributeValue(a1, v14, &v65, &v63, &Bcb, v76);
    if ( *(_DWORD *)v12 != *(_DWORD *)v65 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, 4130993LL);
      Record = -1073741193;
      goto LABEL_189;
    }
    if ( v57 >= 0
      && (*(_DWORD *)(v12 + 8) != *(_DWORD *)(v65 + 8)
       || *(_WORD *)(v12 + 12) != *(_WORD *)(v65 + 12)
       || *(_WORD *)(v12 + 14) != *(_WORD *)(v65 + 14)
       || *(_BYTE *)(v12 + 16) != *(_BYTE *)(v65 + 16)
       || *(_BYTE *)(v12 + 17) != *(_BYTE *)(v65 + 17)
       || *(_BYTE *)(v12 + 18) != *(_BYTE *)(v65 + 18)
       || *(_BYTE *)(v12 + 19) != *(_BYTE *)(v65 + 19)
       || *(_BYTE *)(v12 + 20) != *(_BYTE *)(v65 + 20)
       || *(_BYTE *)(v12 + 21) != *(_BYTE *)(v65 + 21)
       || *(_BYTE *)(v12 + 22) != *(_BYTE *)(v65 + 22)
       || *(_BYTE *)(v12 + 23) != *(_BYTE *)(v65 + 23)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, 4131023LL);
      Record = -1073741134;
      goto LABEL_189;
    }
    if ( v76[2] )
    {
      if ( !Bcb )
        goto LABEL_108;
      CcUnpinData(Bcb);
    }
    else
    {
      v76[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_108:
    v56 = NtfsUpgradeFileSecurity(a1, v14);
    if ( v56 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v56, 4131045LL);
      NtfsRaiseStatusInternal(a1, v56, 0, 0, 4131045LL);
    }
    v17 = v60;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v60 + 152), 0);
    v79 = v57;
    v80 = *(_QWORD *)(*(_QWORD *)(v61 + 168) + 8LL);
    v74 = &v79;
    v73 = 12;
    v75 = 0LL;
    v72 = 0LL;
    v54 = 1;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(v17 + 152), (__int64)&v73, (__int64)v78, (__int64)v71, 0LL);
    if ( Record < 0 )
    {
      v20 = *(_QWORD *)(v17 + 152);
      NtfsAttachCorruption_Connect(
        a1,
        *(_QWORD *)(v20 + 168) + 8LL,
        4131095,
        v19,
        (_QWORD *)(*(_QWORD *)(v20 + 168) + 8LL),
        v48,
        *(_DWORD *)(v20 + 240),
        *(_WORD *)(v20 + 248) >> 1,
        *(void **)(v20 + 256),
        0LL,
        v51,
        (_DWORD *)(*(_QWORD *)(v61 + 168) + 8LL));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10B003F0917LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 4131095LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v17 + 152) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v17 + 152) + 168LL),
        4131095LL);
    }
    if ( *(_QWORD *)(v11 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, (__int64)v64[3].Next, 1, 0, v46);
      if ( Record < 0 )
      {
LABEL_189:
        v45 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v53 )
          NtfsCleanupAttributeContext((__int64)v45, v76);
        if ( v54 && v72 )
          CcUnpinData(v72);
        if ( v52 )
          ExReleaseResourceLite((PERESOURCE)(v60 + 2232));
        if ( NtfsStatusDebugFlags && Record )
          NtfsStatusTraceAndDebugInternal(a1, Record, 4131402LL);
        v7 = Record;
        LOBYTE(v4) = Record >= 0;
        goto LABEL_15;
      }
      if ( *(_DWORD *)(a1 + 20) )
        NtfsCheckpointCurrentTransaction(a1);
      v21 = TxfDoLogOldReparsePoint(v14);
    }
    else
    {
      v21 = 0;
    }
    if ( v21 )
    {
      if ( v72 )
      {
        CcUnpinData(v72);
        v72 = 0LL;
      }
      v54 = 0;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 152) + 168LL), v18);
      TxfDeleteReparsePoint(a1, v14);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 304) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v14 + 304) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 304) + 136LL));
    }
    else
    {
      v22 = 0;
      if ( v52 )
      {
        ExReleaseResourceLite((PERESOURCE)(v60 + 2232));
        v52 = 0;
      }
      if ( *(_QWORD *)(v11 + 80) )
      {
        v67 = TxfWriteAttributeLogRecord(a1, v14, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v14,
          v23,
          v24,
          v47,
          0,
          ((*(_DWORD *)(v14 + 4) >> 20) & 1) == 0,
          &v67,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v22 = *(_DWORD *)(v14 + 164);
      }
      NtfsDeleteReparsePointInternal((_QWORD *)a1, v14, v57, 0, (PVOID *)v76);
      NtfsCleanupAttributeContext(v25, v76);
      v53 = 0;
      v26 = NtfsAddStructToRollbackList(a1, 1827, v14, 1);
      v27 = ~(unsigned __int8)v26[13] & 4;
      v26[13] |= v27;
      v26[12] |= v27 & *(_DWORD *)(v14 + 168);
      v26[1] |= 0x10u;
      *(_DWORD *)(v14 + 168) |= 4u;
      NtfsUpdateStandardInformation(a1, v14);
      NtfsPostUsnChangeWithOverrideOption(a1, v61, 0x100000u, 0, 0LL, 0LL, 0LL);
      v28 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
      if ( v28 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v28, 4131277LL);
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4131277LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v22 )
      {
        LOBYTE(v29) = 1;
        TxfClearTxnVisibleReparseIsoEntry(v60, v22, *(_QWORD *)(v14 + 8), v29);
      }
    }
    _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x200000u);
    v30 = *(_QWORD *)v62;
    v69 = *(_QWORD *)v62;
    if ( (*(_DWORD *)(*(_QWORD *)v62 + 160LL) & 0x10000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x400000u);
    Scb = NtfsCreateScb(a1, *(__int64 *)v62, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v58 = (__int64)Scb;
    if ( !Scb )
    {
LABEL_183:
      if ( (*(_DWORD *)(v30 + 160) & 0x40000) != 0 )
      {
        memset(v77, 0, 0x58uLL);
        LODWORD(v50) = 0;
        v42 = *(_QWORD *)v62;
        if ( NtfsLookupInFileRecord(a1, *(__int64 *)v62, v70, 208, 0LL, 0LL, 0, 0LL, (size_t)v50, (__int64)v77) )
        {
          v44 = v77[0];
          v43 = *(unsigned __int16 *)(v77[0] + 20LL);
          if ( *(_DWORD *)(v43 + v77[0] + 4) )
          {
            *(_WORD *)(v42 + 166) = 0;
            *(_WORD *)(v42 + 164) = *(_WORD *)(v43 + v44);
          }
        }
        else
        {
          *(_DWORD *)(v30 + 160) &= ~0x40000u;
        }
        NtfsCleanupAttributeContext(v43, v77);
      }
      goto LABEL_189;
    }
    v33 = Scb + 31;
    v64 = Scb + 31;
    LOBYTE(v32) = ((__int64)Scb[31].Next & 1) == 0;
    if ( ((*((_BYTE *)&Scb[27].Next + 12) == 0) & (unsigned __int8)v32) == 0 )
      Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    v34 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v34 & 0x20000) == 0 || *(__int64 *)(v58 + 32) >= 0 )
      goto LABEL_167;
    v35 = *(_QWORD *)(v58 + 448);
    if ( v35 > 0 )
      v35 = 0LL;
    if ( v35 <= *(_QWORD *)(v58 + 40) )
    {
LABEL_167:
      *(_QWORD *)(v58 + 32) = 0LL;
      if ( (*(_DWORD *)(v58 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 4131322LL);
      v40 = *(_DWORD *)(v58 + 184);
      if ( (v40 & 0x20000) == 0 )
        goto LABEL_182;
      v32 = *(_QWORD *)(v58 + 448);
      if ( v32 >= 0 )
      {
        if ( *(__int64 *)(v58 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v58 + 272) + 16LL) && v32 <= 0 )
          goto LABEL_182;
        if ( (v40 & 0x200) == 0 )
        {
LABEL_181:
          *(_QWORD *)(v58 + 448) = 0LL;
LABEL_182:
          *(_QWORD *)(v58 + 40) = 0LL;
          *(_DWORD *)(v58 + 240) = 0;
          LODWORD(v33->Next) |= 0x40u;
          NtfsDeleteInternalAttributeStream(v32, v58, 0, 0);
          v2 = v68;
          v30 = v69;
          goto LABEL_183;
        }
        v41 = v32 == 0;
      }
      else
      {
        v41 = (*(_DWORD *)(v58 + 184) & 0x200) == 0;
      }
      if ( !v41 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 4131322LL);
      goto LABEL_181;
    }
    if ( (v34 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 4131321LL);
    v36 = *(_DWORD *)(v58 + 184);
    if ( (v36 & 0x20000) != 0 )
    {
      v37 = *(_QWORD *)(v58 + 448);
      if ( v37 < v35 )
      {
        v38 = (*(_DWORD *)(v58 + 184) & 0x200) == 0;
        goto LABEL_162;
      }
      if ( *(_QWORD *)(v58 + 40) > v35 )
      {
        v32 = *(_QWORD *)(v58 + 272);
        if ( *(_QWORD *)(v32 + 16) )
        {
          v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v39 < v37 )
          {
            if ( (v36 & 0x200) != 0 && v37 != v39 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 4131321LL);
            *(_QWORD *)(v58 + 448) = v39;
          }
          goto LABEL_166;
        }
        if ( (v36 & 0x200) == 0 )
          goto LABEL_165;
        v38 = v37 == v35;
LABEL_162:
        if ( !v38 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 4131321LL);
LABEL_165:
        *(_QWORD *)(v58 + 448) = v35;
      }
    }
LABEL_166:
    *(_QWORD *)(v58 + 40) = v35;
    v33 = v64;
    goto LABEL_167;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 4130666LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130667LL);
  return v7;
}

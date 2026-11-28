/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C01B3280
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01808C0 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C018B688 (NtfsAttachCorruption_Connect.c)
 *     TxfDeleteReparsePoint @ 0x1C01C92FC (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01C9614 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01D08F8 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r12
  int v8; // esi
  unsigned __int32 v9; // esi
  int v10; // r8d
  __int64 v11; // r13
  __int64 v12; // r14
  int v13; // ecx
  __int64 v14; // rsi
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // r12d
  __int64 v18; // r14
  __int64 v19; // r9
  __int64 v20; // r8
  char v21; // al
  unsigned int v22; // r14d
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  _DWORD *v26; // rax
  int v27; // r8d
  NTSTATUS v28; // edx
  __int64 v29; // r9
  _DWORD *v30; // r12
  _DWORD *v31; // r14
  PSLIST_ENTRY Scb; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  PVOID v36; // rcx
  __int64 v38; // [rsp+20h] [rbp-218h]
  int v39; // [rsp+20h] [rbp-218h]
  __int64 v40; // [rsp+28h] [rbp-210h]
  int v41; // [rsp+50h] [rbp-1E8h]
  char v42; // [rsp+70h] [rbp-1C8h]
  char v43; // [rsp+71h] [rbp-1C7h]
  char v44; // [rsp+72h] [rbp-1C6h]
  NTSTATUS Record; // [rsp+74h] [rbp-1C4h]
  NTSTATUS v46; // [rsp+74h] [rbp-1C4h]
  PVOID Bcb; // [rsp+80h] [rbp-1B8h] BYREF
  __int64 v48; // [rsp+88h] [rbp-1B0h] BYREF
  _DWORD *v49; // [rsp+90h] [rbp-1A8h]
  int v50; // [rsp+98h] [rbp-1A0h]
  __int64 v51; // [rsp+A0h] [rbp-198h] BYREF
  int v52[2]; // [rsp+A8h] [rbp-190h] BYREF
  int v53; // [rsp+B0h] [rbp-188h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-180h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v57[3]; // [rsp+D0h] [rbp-168h] BYREF
  PVOID v58; // [rsp+E8h] [rbp-150h]
  int v59; // [rsp+F0h] [rbp-148h] BYREF
  int *v60; // [rsp+F8h] [rbp-140h]
  __int64 v61; // [rsp+100h] [rbp-138h]
  int *v62[12]; // [rsp+110h] [rbp-128h] BYREF
  _QWORD v63[12]; // [rsp+170h] [rbp-C8h] BYREF
  _BYTE v64[32]; // [rsp+1D0h] [rbp-68h] BYREF
  int v65; // [rsp+1F0h] [rbp-48h] BYREF
  __int64 v66; // [rsp+1F4h] [rbp-44h]

  v6 = 0;
  Bcb = 0LL;
  v43 = 0;
  v44 = 0;
  v42 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_DWORD *)(v7 + 16);
  if ( *(_DWORD *)(v7 + 8) )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4130534);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_160;
    v10 = 4130540;
LABEL_159:
    NtfsStatusTraceAndDebugInternal(a1, v9, v10);
LABEL_160:
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v9, a4, v6);
    return v9;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)&v48, v52, (__int64)&v51, (__int64)&v54, 1)
     - 2 > 1 )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4130571);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_160;
    v10 = 4130577;
    goto LABEL_159;
  }
  v11 = v54;
  if ( !v54 || (*(_DWORD *)(v54 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v54 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v7 + 48) + 75LL) )
    {
      v9 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 4130615);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v10 = 4130621;
      goto LABEL_159;
    }
    if ( (*(_DWORD *)(v48 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 4130636);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v10 = 4130637;
      goto LABEL_159;
    }
    if ( *(_BYTE *)(v48 + 786) < 2u )
    {
      v9 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 4130647);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v10 = 4130653;
      goto LABEL_159;
    }
    v12 = *(_QWORD *)(a2 + 24);
    if ( !v12 )
    {
      v9 = -1073741306;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741306, 4130672);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v10 = 4130678;
      goto LABEL_159;
    }
    if ( ((v8 - 8) & 0xFFFFFFEF) != 0 )
    {
      v9 = -1073741192;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 4130693);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v10 = 4130699;
      goto LABEL_159;
    }
    v13 = *(_DWORD *)v12;
    v50 = *(_DWORD *)v12;
    if ( *(_WORD *)(v12 + 4) )
    {
      v9 = -1073741192;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 4130727);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v10 = 4130733;
      goto LABEL_159;
    }
    if ( (unsigned int)v13 < 2 )
    {
      v9 = -1073741194;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741194, 4130748);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v10 = 4130754;
      goto LABEL_159;
    }
    LODWORD(v54) = v13 & 0x80000000;
    if ( v13 >= 0 && v8 != 24 )
    {
      v9 = -1073741192;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 4130769);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v10 = 4130775;
      goto LABEL_159;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v11 + 100);
    if ( *(_QWORD *)(v11 + 80) )
    {
      NtfsAcquireSharedVcb(a1, v48, 1);
      v42 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v14 = *(_QWORD *)v52;
    NtfsAcquireFcbWithPaging(a1, *(__int64 *)v52, v51, 0);
    v15 = *(_DWORD *)(v51 + 496);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v16;
    if ( v16 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v16, 4130825);
      goto LABEL_142;
    }
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 4130835);
      Record = -1073741533;
      goto LABEL_142;
    }
    memset(v62, 0, 0x58uLL);
    v43 = 1;
    v49 = (_DWORD *)(v14 + 8);
    if ( !NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v62) )
    {
      if ( (*(_DWORD *)(v14 + 160) & 0x400) != 0 )
      {
        v17 = (int)v49;
        NtfsAttachCorruption_BadFRS(a1, 2u, 4130872, a4, v49, v14);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0838LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 4130872);
        NtfsRaiseStatusInternal(a1, -1073741566, v17, v52[0], 4130872LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741195, 4130879);
      Record = -1073741195;
      goto LABEL_142;
    }
    v55 = 0LL;
    v53 = 0;
    NtfsMapAttributeValue(a1, v14, &v55, &v53, &Bcb, v62);
    if ( *(_DWORD *)v12 != *(_DWORD *)v55 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741193, 4130917);
      Record = -1073741193;
      goto LABEL_142;
    }
    if ( !(_DWORD)v54
      && (*(_DWORD *)(v12 + 8) != *(_DWORD *)(v55 + 8)
       || *(_WORD *)(v12 + 12) != *(_WORD *)(v55 + 12)
       || *(_WORD *)(v12 + 14) != *(_WORD *)(v55 + 14)
       || *(_BYTE *)(v12 + 16) != *(_BYTE *)(v55 + 16)
       || *(_BYTE *)(v12 + 17) != *(_BYTE *)(v55 + 17)
       || *(_BYTE *)(v12 + 18) != *(_BYTE *)(v55 + 18)
       || *(_BYTE *)(v12 + 19) != *(_BYTE *)(v55 + 19)
       || *(_BYTE *)(v12 + 20) != *(_BYTE *)(v55 + 20)
       || *(_BYTE *)(v12 + 21) != *(_BYTE *)(v55 + 21)
       || *(_BYTE *)(v12 + 22) != *(_BYTE *)(v55 + 22)
       || *(_BYTE *)(v12 + 23) != *(_BYTE *)(v55 + 23)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741134, 4130947);
      Record = -1073741134;
      goto LABEL_142;
    }
    if ( v62[2] )
    {
      if ( !Bcb )
        goto LABEL_99;
      CcUnpinData(Bcb);
    }
    else
    {
      v62[2] = (int *)Bcb;
    }
    Bcb = 0LL;
LABEL_99:
    v46 = NtfsUpgradeFileSecurity(a1, v14);
    if ( v46 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v46, 4130969);
      NtfsRaiseStatusInternal(a1, v46, 0, 0, 4130969LL);
    }
    v18 = v48;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v48 + 152), 0);
    v65 = v50;
    v66 = *(_QWORD *)(*(_QWORD *)(v51 + 168) + 8LL);
    v60 = &v65;
    v59 = 12;
    v61 = 0LL;
    v58 = 0LL;
    v44 = 1;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(v18 + 152), (__int64)&v59, (__int64)v64, (__int64)v57, 0LL);
    if ( Record < 0 )
    {
      v20 = *(_QWORD *)(v18 + 152);
      NtfsAttachCorruption_Connect(
        a1,
        *(_QWORD *)(v20 + 168) + 8LL,
        4131019,
        v19,
        (_QWORD *)(*(_QWORD *)(v20 + 168) + 8LL),
        v40,
        *(_DWORD *)(v20 + 240),
        *(_WORD *)(v20 + 248) >> 1,
        *(void **)(v20 + 256),
        0LL,
        v41,
        (_DWORD *)(*(_QWORD *)(v51 + 168) + 8LL));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10B003F08CBLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 4131019);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL),
        4131019LL);
    }
    if ( *(_QWORD *)(v11 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v7 + 48), 1, 0, v38);
      if ( Record < 0 )
      {
LABEL_142:
        v36 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v43 )
          NtfsCleanupAttributeContext((__int64)v36, v62);
        if ( v44 && v58 )
          CcUnpinData(v58);
        if ( v42 )
          ExReleaseResourceLite((PERESOURCE)(v48 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && Record )
          NtfsStatusTraceAndDebugInternal(a1, Record, 4131326);
        v9 = Record;
        LOBYTE(v6) = Record >= 0;
        goto LABEL_160;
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
      if ( v58 )
      {
        CcUnpinData(v58);
        v58 = 0LL;
      }
      v44 = 0;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL));
      TxfDeleteReparsePoint(a1, v14);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 296) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v14 + 296) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 296) + 136LL));
    }
    else
    {
      v22 = 0;
      if ( v42 )
      {
        ExReleaseResourceLite((PERESOURCE)(v48 + 2176));
        v42 = 0;
      }
      if ( *(_QWORD *)(v11 + 80) )
      {
        v56 = TxfWriteAttributeLogRecord(a1, v14, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v14,
          v23,
          v24,
          v39,
          0,
          (*(_DWORD *)(v14 + 4) & 0x100000) == 0,
          &v56,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v22 = *(_DWORD *)(v14 + 164);
      }
      NtfsDeleteReparsePointInternal(a1, v14, v50, 0, v62);
      NtfsCleanupAttributeContext(v25, v62);
      v43 = 0;
      v26 = NtfsAddStructToRollbackList(a1, 1827, v14, 1);
      v27 = ~(unsigned __int8)v26[13] & 4;
      v26[13] |= v27;
      v26[12] |= *(_DWORD *)(v14 + 168) & v27;
      v26[1] |= 0x10u;
      *(_DWORD *)(v14 + 168) |= 4u;
      NtfsUpdateStandardInformation(a1, v14);
      NtfsPostUsnChangeWithOverrideOption(a1, v51, 0x100000u, 0, 0LL, 0LL, 0LL);
      v28 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
      if ( v28 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v28, 4131201);
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 4131201LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v22 )
      {
        LOBYTE(v29) = 1;
        v30 = v49;
        TxfClearTxnVisibleReparseIsoEntry(v48, v22, *(_QWORD *)v49, v29);
LABEL_128:
        *(_DWORD *)(v11 + 4) |= 0x200000u;
        v31 = (_DWORD *)(v14 + 160);
        if ( (*(_DWORD *)(v14 + 160) & 0x10000000) == 0 )
          *(_DWORD *)(v11 + 4) |= 0x400000u;
        Scb = NtfsCreateScb(a1, v14, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
        v49 = Scb;
        if ( Scb )
        {
          Scb[28].Next = 0LL;
          *((_QWORD *)&Scb[1].Next + 1) = 0LL;
          Scb[2].Next = 0LL;
          if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -4, 4131246);
            Scb = (PSLIST_ENTRY)v49;
            v14 = *(_QWORD *)v52;
          }
          *((_QWORD *)&Scb[2].Next + 1) = 0LL;
          LODWORD(Scb[15].Next) = 0;
          LODWORD(Scb[31].Next) |= 0x40u;
          NtfsDeleteInternalAttributeStream(v33, (__int64)Scb, 0);
        }
        if ( (*v31 & 0x40000) != 0 )
        {
          memset(v63, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v14, v30, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v63) )
          {
            v35 = v63[0];
            v34 = *(unsigned __int16 *)(v63[0] + 20LL);
            if ( *(_DWORD *)(v34 + v63[0] + 4) )
            {
              *(_WORD *)(v14 + 166) = 0;
              *(_WORD *)(v14 + 164) = *(_WORD *)(v34 + v35);
            }
          }
          else
          {
            *v31 &= ~0x40000u;
          }
          NtfsCleanupAttributeContext(v34, v63);
        }
        goto LABEL_142;
      }
    }
    v30 = v49;
    goto LABEL_128;
  }
  v9 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 4130589);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4130590);
  return v9;
}

/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C01AFBA0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01766CC (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0182B24 (NtfsAttachCorruption_Connect.c)
 *     TxfDeleteReparsePoint @ 0x1C01CB924 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01CC4D0 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01D5B20 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01DD578 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(LARGE_INTEGER *a1, _IRP *a2)
{
  _IRP *v2; // r12
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // r15d
  unsigned __int32 v7; // esi
  __int64 v9; // r8
  __int64 v10; // r13
  __int64 v11; // rsi
  int v12; // ecx
  __int64 v13; // r15
  int v14; // eax
  signed __int32 v15; // eax
  __int64 v16; // r9
  __int64 v17; // r9
  struct _ERESOURCE *v18; // rsi
  __int64 v19; // r9
  ERESOURCE_THREAD OwnerThread; // r8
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
  int v33; // eax
  __int64 v34; // r15
  int v35; // r8d
  signed __int64 v36; // rdx
  bool v37; // zf
  signed __int64 v38; // r13
  int v39; // edx
  bool v40; // zf
  __int64 v41; // rsi
  __int64 v42; // rcx
  __int64 v43; // rax
  PVOID v44; // rcx
  __int64 v45; // [rsp+20h] [rbp-228h]
  int v46; // [rsp+20h] [rbp-228h]
  __int64 v47; // [rsp+28h] [rbp-220h]
  size_t v48; // [rsp+40h] [rbp-208h]
  size_t v49; // [rsp+40h] [rbp-208h]
  int v50; // [rsp+50h] [rbp-1F8h]
  char v51; // [rsp+70h] [rbp-1D8h]
  char v52; // [rsp+71h] [rbp-1D7h]
  char v53; // [rsp+72h] [rbp-1D6h]
  signed __int32 Record; // [rsp+74h] [rbp-1D4h]
  unsigned __int32 v55; // [rsp+74h] [rbp-1D4h]
  unsigned int v56; // [rsp+80h] [rbp-1C8h]
  __int64 v57; // [rsp+80h] [rbp-1C8h]
  PVOID Bcb; // [rsp+88h] [rbp-1C0h] BYREF
  struct _ERESOURCE *v59; // [rsp+90h] [rbp-1B8h] BYREF
  int v60[2]; // [rsp+98h] [rbp-1B0h] BYREF
  unsigned int v61; // [rsp+A0h] [rbp-1A8h] BYREF
  int v62; // [rsp+A4h] [rbp-1A4h]
  __int64 v63; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-198h]
  __int64 v65; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-188h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-180h] BYREF
  _IRP *v68; // [rsp+D0h] [rbp-178h]
  _DWORD *v69; // [rsp+D8h] [rbp-170h]
  __int64 v70[3]; // [rsp+E0h] [rbp-168h] BYREF
  PVOID v71; // [rsp+F8h] [rbp-150h]
  int v72; // [rsp+100h] [rbp-148h] BYREF
  int *v73; // [rsp+108h] [rbp-140h]
  __int64 v74; // [rsp+110h] [rbp-138h]
  __int64 v75[12]; // [rsp+120h] [rbp-128h] BYREF
  __int64 v76[12]; // [rsp+180h] [rbp-C8h] BYREF
  char v77[32]; // [rsp+1E0h] [rbp-68h] BYREF
  int v78; // [rsp+200h] [rbp-48h] BYREF
  __int64 v79; // [rsp+204h] [rbp-44h]

  v2 = a2;
  v68 = a2;
  v4 = 0;
  Bcb = 0LL;
  v52 = 0;
  v53 = 0;
  v51 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v64 = v5;
  v6 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130689LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 4130695LL);
    goto LABEL_6;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v59,
                       v60,
                       (__int64)&v63,
                       (__int64)&v66,
                       1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130726LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_6;
    v9 = 4130732LL;
    goto LABEL_13;
  }
  v10 = v66;
  if ( !v66 || (*(_DWORD *)(v66 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v66 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 4130770LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_6;
      v9 = 4130776LL;
      goto LABEL_13;
    }
    if ( (HIDWORD(v59->SystemResourcesList.Flink) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4130791LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_6;
      v9 = 4130792LL;
      goto LABEL_13;
    }
    if ( BYTE2(v59[7].ActiveEntries) < 2u )
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 4130802LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_6;
      v9 = 4130808LL;
      goto LABEL_13;
    }
    v11 = *((_QWORD *)v2 + 3);
    if ( !v11 )
    {
      v7 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 4130827LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_6;
      v9 = 4130833LL;
      goto LABEL_13;
    }
    if ( ((v6 - 8) & 0xFFFFFFEF) != 0 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 4130848LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_6;
      v9 = 4130854LL;
      goto LABEL_13;
    }
    v12 = *(_DWORD *)v11;
    v62 = *(_DWORD *)v11;
    if ( *(_WORD *)(v11 + 4) )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 4130882LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_6;
      v9 = 4130888LL;
      goto LABEL_13;
    }
    if ( (unsigned int)v12 <= 2 )
    {
      v7 = -1073741194;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000276, 4130902LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_6;
      v9 = 4130908LL;
      goto LABEL_13;
    }
    v56 = v12 & 0x80000000;
    if ( v12 >= 0 && v6 != 24 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 4130923LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_6;
      v9 = 4130929LL;
LABEL_13:
      NtfsStatusTraceAndDebugInternal((__int64)a1, v7, v9);
LABEL_6:
      NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v7, 1u, v4);
      return v7;
    }
    a1[1].LowPart |= 1u;
    a1[29].LowPart = *(_DWORD *)(v10 + 100);
    if ( *(_QWORD *)(v10 + 80) )
    {
      NtfsAcquireSharedVcb((__int64)a1, v59, 1);
      v51 = 1;
    }
    a1->HighPart |= 0x10000u;
    v13 = *(_QWORD *)v60;
    NtfsAcquireFcbWithPaging((__int64)a1, *(__int64 *)v60, v63, 0);
    v14 = *(_DWORD *)(v63 + 496);
    if ( (v14 & 0x10000) != 0 )
      v15 = -1073741202;
    else
      v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v15;
    if ( v15 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v15, 4130979LL);
      goto LABEL_194;
    }
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 4130989LL);
      Record = -1073741533;
      goto LABEL_194;
    }
    memset(v75, 0, 0x58uLL);
    v52 = 1;
    v69 = (_DWORD *)(v13 + 8);
    LODWORD(v48) = 0;
    if ( !NtfsLookupInFileRecord((__int64)a1, v13, (_DWORD *)(v13 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, v48, (__int64)v75) )
    {
      if ( (*(_DWORD *)(v13 + 160) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadFRS((__int64)a1, 2u, 4131026, v16, (_DWORD *)(v13 + 8), v13);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F08D2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 4131026LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v13 + 8, v60[0], 4131026LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 4131033LL);
      Record = -1073741195;
      goto LABEL_194;
    }
    v65 = 0LL;
    v61 = 0;
    NtfsMapAttributeValue((__int64)a1, v13, &v65, &v61, &Bcb, (int **)v75);
    if ( *(int *)v65 >= 0 && v61 < 0x18 )
    {
      NtfsAttachCorruption_BadFRS((__int64)a1, 2u, 4131078, v17, (_DWORD *)(v13 + 8), v13);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x14C003F0906LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 4131078LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, v13 + 8, v60[0], 4131078LL);
    }
    if ( *(_DWORD *)v11 != *(_DWORD *)v65 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, 4131087LL);
      Record = -1073741193;
      goto LABEL_194;
    }
    if ( !v56
      && (*(_DWORD *)(v11 + 8) != *(_DWORD *)(v65 + 8)
       || *(_WORD *)(v11 + 12) != *(_WORD *)(v65 + 12)
       || *(_WORD *)(v11 + 14) != *(_WORD *)(v65 + 14)
       || *(_BYTE *)(v11 + 16) != *(_BYTE *)(v65 + 16)
       || *(_BYTE *)(v11 + 17) != *(_BYTE *)(v65 + 17)
       || *(_BYTE *)(v11 + 18) != *(_BYTE *)(v65 + 18)
       || *(_BYTE *)(v11 + 19) != *(_BYTE *)(v65 + 19)
       || *(_BYTE *)(v11 + 20) != *(_BYTE *)(v65 + 20)
       || *(_BYTE *)(v11 + 21) != *(_BYTE *)(v65 + 21)
       || *(_BYTE *)(v11 + 22) != *(_BYTE *)(v65 + 22)
       || *(_BYTE *)(v11 + 23) != *(_BYTE *)(v65 + 23)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, 4131117LL);
      Record = -1073741134;
      goto LABEL_194;
    }
    if ( v75[2] )
    {
      if ( !Bcb )
        goto LABEL_112;
      CcUnpinData(Bcb);
    }
    else
    {
      v75[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_112:
    v55 = NtfsUpgradeFileSecurity((__int64)a1, v13);
    if ( v55 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v55, 4131139LL);
      NtfsRaiseStatusInternal((__int64)a1, v55, 0, 0, 4131139LL);
    }
    v18 = v59;
    NtfsAcquireExclusiveScbEx(a1, v59[1].OwnerEntry.OwnerThread, 0);
    v78 = v62;
    v79 = *(_QWORD *)(*(_QWORD *)(v63 + 168) + 8LL);
    v73 = &v78;
    v72 = 12;
    v74 = 0LL;
    v71 = 0LL;
    v53 = 1;
    Record = NtOfsFindRecord(a1, v18[1].OwnerEntry.OwnerThread, (__int64)&v72, (__int64)v77, (__int64)v70, 0LL);
    if ( Record < 0 )
    {
      OwnerThread = v18[1].OwnerEntry.OwnerThread;
      NtfsAttachCorruption_Connect(
        (__int64)a1,
        *(_QWORD *)(OwnerThread + 168) + 8LL,
        4131189,
        v19,
        (_QWORD *)(*(_QWORD *)(OwnerThread + 168) + 8LL),
        v47,
        *(_DWORD *)(OwnerThread + 240),
        *(_WORD *)(OwnerThread + 248) >> 1,
        *(void **)(OwnerThread + 256),
        0LL,
        v50,
        (_DWORD *)(*(_QWORD *)(v63 + 168) + 8LL));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x10B003F0975LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 4131189LL);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        -1073741566,
        *(_QWORD *)(v18[1].OwnerEntry.OwnerThread + 168) + 8,
        *(_QWORD *)(v18[1].OwnerEntry.OwnerThread + 168),
        4131189LL);
    }
    if ( *(_QWORD *)(v10 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v64 + 48), 1, 0, v45);
      if ( Record < 0 )
      {
LABEL_194:
        v44 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v52 )
          NtfsCleanupAttributeContext((__int64)v44, v75);
        if ( v53 && v71 )
          CcUnpinData(v71);
        if ( v51 )
          ExReleaseResourceLite(v59 + 21);
        if ( NtfsStatusDebugFlags && Record )
          NtfsStatusTraceAndDebugInternal((__int64)a1, Record, 4131496LL);
        v7 = Record;
        LOBYTE(v4) = Record >= 0;
        goto LABEL_6;
      }
      if ( a1[2].HighPart )
        NtfsCheckpointCurrentTransaction((__int64)a1);
      v21 = TxfDoLogOldReparsePoint(v13);
    }
    else
    {
      v21 = 0;
    }
    if ( v21 )
    {
      if ( v71 )
      {
        CcUnpinData(v71);
        v71 = 0LL;
      }
      v53 = 0;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v18[1].OwnerEntry.OwnerThread + 168));
      TxfDeleteReparsePoint((int)a1, v13);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 296) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v13 + 296) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 296) + 136LL));
    }
    else
    {
      v22 = 0;
      if ( v51 )
      {
        ExReleaseResourceLite(v59 + 21);
        v51 = 0;
      }
      if ( *(_QWORD *)(v10 + 80) )
      {
        v67 = TxfWriteAttributeLogRecord((_DWORD)a1, v13, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          (__int64)a1,
          v13,
          v23,
          v24,
          v46,
          0,
          ((*(_DWORD *)(v13 + 4) >> 20) & 1) == 0,
          &v67,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v22 = *(_DWORD *)(v13 + 164);
      }
      NtfsDeleteReparsePointInternal(a1, v13, v62, 0, (int **)v75);
      NtfsCleanupAttributeContext(v25, v75);
      v52 = 0;
      v26 = NtfsAddStructToRollbackList((__int64)a1, 1827, v13, 1);
      v27 = ~(unsigned __int8)v26[13] & 4;
      v26[13] |= v27;
      v26[12] |= *(_DWORD *)(v13 + 168) & v27;
      v26[1] |= 0x10u;
      *(_DWORD *)(v13 + 168) |= 4u;
      NtfsUpdateStandardInformation((__int64)a1, v13);
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, v63, 0x100000, 0, 0LL, 0LL, 0LL);
      v28 = *(_DWORD *)(a1[13].QuadPart + 16);
      if ( v28 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v28, 4131371LL);
        NtfsRaiseStatusInternal((__int64)a1, *(_DWORD *)(a1[13].QuadPart + 16), 0, 0, 4131371LL);
      }
      NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( v22 )
      {
        LOBYTE(v29) = 1;
        TxfClearTxnVisibleReparseIsoEntry(v59, v22, *(_QWORD *)(v13 + 8), v29);
      }
    }
    _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x200000u);
    v30 = *(_QWORD *)v60;
    v64 = *(_QWORD *)v60;
    if ( (*(_DWORD *)(*(_QWORD *)v60 + 160LL) & 0x10000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x400000u);
    Scb = NtfsCreateScb((__int64)a1, *(__int64 *)v60, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v57 = (__int64)Scb;
    if ( !Scb )
    {
LABEL_188:
      if ( (*(_DWORD *)(v30 + 160) & 0x40000) != 0 )
      {
        memset(v76, 0, 0x58uLL);
        LODWORD(v49) = 0;
        v41 = *(_QWORD *)v60;
        if ( NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v60, v69, 0xD0u, 0LL, 0LL, 0, 0LL, v49, (__int64)v76) )
        {
          v43 = v76[0];
          v42 = *(unsigned __int16 *)(v76[0] + 20);
          if ( *(_DWORD *)(v42 + v76[0] + 4) )
          {
            *(_WORD *)(v41 + 166) = 0;
            *(_WORD *)(v41 + 164) = *(_WORD *)(v42 + v43);
          }
        }
        else
        {
          *(_DWORD *)(v30 + 160) &= ~0x40000u;
        }
        NtfsCleanupAttributeContext(v42, v76);
      }
      goto LABEL_194;
    }
    LOBYTE(v32) = *((_BYTE *)&Scb[27].Next + 12);
    if ( (_BYTE)v32 || ((__int64)Scb[31].Next & 1) != 0 )
      Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    v33 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v33 & 0x20000) == 0 || *(__int64 *)(v57 + 32) >= 0 )
      goto LABEL_172;
    v34 = *(_QWORD *)(v57 + 448);
    if ( v34 > 0 )
      v34 = 0LL;
    if ( v34 <= *(_QWORD *)(v57 + 40) )
    {
LABEL_172:
      *(_QWORD *)(v57 + 32) = 0LL;
      if ( (*(_DWORD *)(v57 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 4131416LL);
      v39 = *(_DWORD *)(v57 + 184);
      if ( (v39 & 0x20000) == 0 )
        goto LABEL_187;
      v32 = *(_QWORD *)(v57 + 448);
      if ( v32 >= 0 )
      {
        if ( *(__int64 *)(v57 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v57 + 272) + 16LL) && v32 <= 0 )
          goto LABEL_187;
        if ( (v39 & 0x200) == 0 )
        {
LABEL_186:
          *(_QWORD *)(v57 + 448) = 0LL;
LABEL_187:
          *(_QWORD *)(v57 + 40) = 0LL;
          *(_DWORD *)(v57 + 240) = 0;
          *(_DWORD *)(v57 + 496) |= 0x40u;
          NtfsDeleteInternalAttributeStream(v32, v57, 0);
          v2 = v68;
          v30 = v64;
          goto LABEL_188;
        }
        v40 = v32 == 0;
      }
      else
      {
        v40 = (*(_DWORD *)(v57 + 184) & 0x200) == 0;
      }
      if ( !v40 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 4131416LL);
      goto LABEL_186;
    }
    if ( (v33 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 4131415LL);
    v35 = *(_DWORD *)(v57 + 184);
    if ( (v35 & 0x20000) != 0 )
    {
      v36 = *(_QWORD *)(v57 + 448);
      if ( v36 < v34 )
      {
        v37 = (*(_DWORD *)(v57 + 184) & 0x200) == 0;
        goto LABEL_167;
      }
      if ( *(_QWORD *)(v57 + 40) > v34 )
      {
        v32 = *(_QWORD *)(v57 + 272);
        if ( *(_QWORD *)(v32 + 16) )
        {
          v38 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v38 < v36 )
          {
            if ( (v35 & 0x200) != 0 && v36 != v38 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 4131415LL);
            *(_QWORD *)(v57 + 448) = v38;
          }
          goto LABEL_171;
        }
        if ( (v35 & 0x200) == 0 )
          goto LABEL_170;
        v37 = v36 == v34;
LABEL_167:
        if ( !v37 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 4131415LL);
LABEL_170:
        *(_QWORD *)(v57 + 448) = v34;
      }
    }
LABEL_171:
    *(_QWORD *)(v57 + 40) = v34;
    goto LABEL_172;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 4130744LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130745LL);
  return v7;
}

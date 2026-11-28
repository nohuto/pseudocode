/*
 * XREFs of NtfsCommonSetInformation @ 0x1C00FB66C
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00FB4A0 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C003CBC0 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C00EF450 (NtfsSetDispositionInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00FC518 (NtfsSetBasicInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C011B474 (NtfsSetValidDataLengthInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C015B878 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetSfioReservation @ 0x1C01ADB90 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, _IRP *a2, __int64 a3)
{
  _IRP *v3; // r14
  __int64 v5; // rcx
  int v6; // esi
  _FILE_OBJECT *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // r15
  __int64 v11; // r13
  int v12; // eax
  unsigned int v13; // edx
  int v14; // eax
  int v15; // eax
  char v16; // al
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r12
  _IRP *v23; // r14
  int v24; // esi
  NTSTATUS valid; // eax
  int v26; // ebx
  __int64 v27; // rsi
  __int64 v28; // rsi
  __int64 v29; // rdx
  int v30; // r14d
  int v31; // ecx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  BOOL v35; // r14d
  PVOID *v36; // r15
  ULONG v37; // r8d
  NTSTATUS v38; // eax
  __int64 v39; // rax
  __int64 v40; // rdx
  char v41; // al
  int v42; // esi
  int v43; // esi
  int v44; // esi
  int v45; // esi
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // esi
  int v50; // edx
  unsigned int v51; // eax
  void *v52; // rcx
  int v53; // esi
  int v54; // esi
  int v55; // esi
  int v56; // esi
  __int64 v57; // rcx
  _QWORD *v58; // rax
  __int64 v59; // r8
  __int64 v61; // rax
  _QWORD *v62; // rcx
  unsigned __int32 v63; // ebx
  __int64 v64; // r8
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-A8h]
  char v66; // [rsp+40h] [rbp-88h]
  NTSTATUS Status; // [rsp+44h] [rbp-84h]
  NTSTATUS Statusa; // [rsp+44h] [rbp-84h]
  char v69; // [rsp+48h] [rbp-80h]
  __int64 v70; // [rsp+50h] [rbp-78h]
  _FILE_OBJECT *v71; // [rsp+58h] [rbp-70h]
  unsigned __int32 v72; // [rsp+60h] [rbp-68h]
  __int64 v73; // [rsp+68h] [rbp-60h]
  __int64 v74; // [rsp+70h] [rbp-58h]
  unsigned int v75; // [rsp+78h] [rbp-50h]
  __int64 v76; // [rsp+80h] [rbp-48h]
  __int64 v77; // [rsp+88h] [rbp-40h]
  char v79; // [rsp+E0h] [rbp+18h]
  char v80; // [rsp+E8h] [rbp+20h]
  _DWORD *v81; // [rsp+E8h] [rbp+20h]

  v3 = a2;
  v72 = 0;
  v66 = 0;
  v69 = 0;
  LOBYTE(a3) = 0;
  v79 = 0;
  v80 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 16);
  v7 = *(_FILE_OBJECT **)(v5 + 48);
  v71 = v7;
  v8 = *((_QWORD *)v7 + 3);
  v77 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v70 = v9;
    v74 = v9;
    v10 = *((_QWORD *)v7 + 4);
    v76 = v10;
    v11 = *(_QWORD *)(v8 + 168);
    v73 = v11;
    v12 = *(_DWORD *)(v9 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v13 = *(unsigned __int8 *)(v10 + 88);
    else
      v13 = 5;
  }
  else
  {
    v10 = 0LL;
    v76 = 0LL;
    v13 = 1;
    v11 = v73;
    v9 = v74;
    v70 = v74;
  }
  v75 = v13;
  if ( v13 <= 6 && (v14 = 82, _bittest(&v14, v13)) || v13 != 2 && v6 == 39 )
  {
    v63 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 984532LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v3, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 984533LL;
LABEL_262:
    NtfsStatusTraceAndDebugInternal(0LL, v63, v64);
    return v63;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 && v6 != 44 && v6 != 14 )
  {
    v63 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 984540LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v3, -1073741662, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 984541LL;
    goto LABEL_262;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    v63 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 984548LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v3, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 984549LL;
    goto LABEL_262;
  }
  if ( *((_BYTE *)v3 + 68) )
  {
    v63 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000120, 984560LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v3, -1073741536, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v63;
    v64 = 984561LL;
    goto LABEL_262;
  }
  if ( v6 >= 19 )
  {
    if ( v6 > 20 )
    {
      if ( v6 == 40 )
      {
        if ( *(_WORD *)v8 == 1796 )
        {
          v63 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 984591LL);
          LOBYTE(v9) = 1;
          NtfsExtendedCompleteRequestInternal(a1, v3, -1073741811, v9, 0);
          if ( !NtfsStatusDebugFlags )
            return v63;
          v64 = 984592LL;
          goto LABEL_262;
        }
      }
      else if ( v6 == 44 && v13 != 2 )
      {
        v63 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 984605LL);
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v3, -1073741811, v9, 0);
        if ( !NtfsStatusDebugFlags )
          return v63;
        v64 = 984606LL;
        goto LABEL_262;
      }
    }
    else if ( v13 == 3 )
    {
      v63 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 984577LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v3, -1073741811, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v63;
      v64 = 984578LL;
      goto LABEL_262;
    }
  }
  if ( v6 == 20 )
  {
    LOBYTE(a3) = *(_BYTE *)(v5 + 33);
    v79 = a3;
  }
  if ( v10 && (*(_DWORD *)(v10 + 8) & 0x10) != 0 && v6 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 984640LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 984640LL);
  }
  if ( v6 == 4 )
    goto LABEL_18;
  if ( v6 <= 9 )
    goto LABEL_22;
  if ( v6 > 11 )
  {
    switch ( v6 )
    {
      case 20:
        if ( (*(_DWORD *)(v11 + 4) & 0x100) != 0 )
          goto LABEL_22;
        v30 = *(_DWORD *)(a1 + 8) & 1;
        *(_DWORD *)(a1 + 8) &= ~1u;
        if ( (_BYTE)a3 )
        {
          v31 = *(_DWORD *)(v11 + 168);
          if ( (v31 & 8) == 0
            && (*(_QWORD *)(v8 + 32) == *(_QWORD *)(v11 + 152) || (*(_DWORD *)(v8 + 184) & 0x10) == 0)
            && (!*(_BYTE *)(v8 + 444)
             || *(_DWORD *)(v8 + 192)
             || *(_QWORD *)(v8 + 448) < *(_QWORD *)(v8 + 40)
             || (v31 & 0x40000000) == 0
             && ((*(_DWORD *)(v8 + 184) & 0x10) == 0 || *(_QWORD *)(v8 + 456) == *(_QWORD *)(v11 + 144))) )
          {
            goto LABEL_74;
          }
          if ( !NtfsAcquireSharedVcb(a1, v9, 0) )
          {
            *(_DWORD *)(a1 + 8) |= v30;
            v26 = -1073741740;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 984710LL);
            Status = -1073741740;
            v11 = v73;
            v27 = v74;
            goto LABEL_217;
          }
        }
        else if ( !NtfsAcquireSharedVcb(a1, v9, 0) )
        {
          if ( *(_QWORD *)(v8 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 168) + 104LL)) )
            goto LABEL_74;
          *(_DWORD *)(a1 + 8) |= v30;
          NtfsAcquireSharedVcb(a1, v70, 1);
        }
        v66 = 1;
LABEL_74:
        *(_DWORD *)(a1 + 8) |= v30;
        v3 = a2;
        goto LABEL_22;
      case 13:
      case 19:
        goto LABEL_18;
      case 40:
        goto LABEL_122;
      case 64:
LABEL_18:
        if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
        {
          while ( 1 )
          {
            v15 = *(_DWORD *)(a1 + 256);
            if ( !v15 )
              break;
            v51 = v15 - 1;
            *(_DWORD *)(a1 + 256) = v51;
            v52 = *(void **)(a1 + 16 * (v51 + 17LL));
            if ( v52 )
            {
              CcUnpinData(v52);
              *(_QWORD *)(16 * (*(unsigned int *)(a1 + 256) + 17LL) + a1) = 0LL;
            }
          }
          if ( !ExAcquireResourceSharedLite((PERESOURCE)(v70 + 2232), *(_BYTE *)(a1 + 8) & 1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901638LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901638LL);
          }
          goto LABEL_21;
        }
        LOBYTE(a3) = 1;
        v47 = v9;
        v48 = a1;
        goto LABEL_158;
    }
    if ( v6 != 65 )
      goto LABEL_22;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
  {
    PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
    *(_QWORD *)(a1 + 168) = PoolWithTag;
    *(_DWORD *)(a1 + 8) |= 0x20u;
    SeCaptureSubjectContext(PoolWithTag);
    v9 = v70;
  }
LABEL_122:
  if ( (*(_DWORD *)(v11 + 160) & 0x10000000) != 0 )
    *(_DWORD *)(a1 + 8) |= 0x100u;
  LOBYTE(a3) = 1;
  v47 = v9;
  v48 = a1;
  if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
  {
LABEL_158:
    NtfsAcquireExclusiveVcb(v48, v47, a3);
    goto LABEL_21;
  }
  NtfsAcquireSharedVcb(a1, v9, 1);
LABEL_21:
  v66 = 1;
LABEL_22:
  if ( v6 == 4 || v79 )
  {
    v16 = 1;
    v80 = 1;
  }
  else
  {
    v16 = 0;
  }
  if ( v16 )
  {
    if ( *(_QWORD *)(v8 + 16) )
    {
      v17 = v8;
      if ( *(_WORD *)v8 != 1794 )
        v17 = *(_QWORD *)(v8 + 168);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 104), 1u);
      v69 = 1;
      FsRtlAcquireEofLock(v8 + 104, v8 + 144);
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v8;
    }
    NtfsAcquireExclusiveFcb(a1, v11, v8, 0);
  }
  else if ( *(_QWORD *)(v8 + 16) )
  {
    v32 = (unsigned int)(v6 - 10);
    if ( (unsigned int)v32 <= 0x37 )
    {
      v33 = 0x80000060000603LL;
      if ( _bittest64(&v33, v32) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
    }
  }
  if ( !v80 )
  {
    NtfsAcquireFcbWithPaging(a1, v11, v8, 0);
    if ( (*(_DWORD *)(v8 + 496) & 0x40) != 0 || (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 984879LL);
      NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984879LL);
    }
  }
  v81 = (_DWORD *)(v8 + 496);
  v18 = *(_DWORD *)(v8 + 496);
  if ( (*(_DWORD *)(v70 + 4) & 0x1000001) != 1 || (v18 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 984912LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984912LL);
  }
  if ( (v18 & 0x4000000) != 0 && v6 != 44 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 984924LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 984924LL);
  }
  if ( (v18 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 984932LL);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984932LL);
  }
  if ( v6 != 14 )
  {
    if ( v79 )
    {
LABEL_48:
      v22 = v70;
LABEL_49:
      v23 = a2;
      goto LABEL_50;
    }
    if ( v10 && *(_QWORD *)(v10 + 80) )
    {
      Statusa = TxfSetupTransactionContextFromCcb(a1, (__int64)v71, 1, 0, (__int64)CompletionRoutine);
      if ( Statusa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, Statusa, 984961LL);
        ExRaiseStatus(Statusa);
      }
    }
    else
    {
      v19 = *((_QWORD *)v71 + 5);
      if ( v19 && v19 != *(_QWORD *)(v8 + 272) + 16LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 984966LL);
        ExRaiseStatus(-1072103421);
      }
      if ( *(_QWORD *)(v8 + 512) )
        TxfSetupTransactionContextFromFcb(a1, v11, v8, a1 + 360);
    }
  }
  if ( v79 )
    goto LABEL_48;
  v20 = (unsigned int)(v6 - 10);
  if ( (unsigned int)v20 > 0x37 || (v21 = 0x80000060000601LL, !_bittest64(&v21, v20)) )
  {
    if ( v6 != 13 && v6 != 64 || !**((_BYTE **)v3 + 3) )
      goto LABEL_48;
  }
  v34 = *(_DWORD *)(v8 + 240);
  if ( (v34 != 128 || *(_WORD *)v8 != 1797)
    && (v34 != 160
     || *(_WORD *)(v8 + 248) != 8
     || **(_QWORD **)(v8 + 256) != *(_QWORD *)L"$I30"
     || (unsigned __int16)(*(_WORD *)v8 - 1795) > 1u) )
  {
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
    goto LABEL_48;
  v35 = 0;
  if ( *((_BYTE *)IoGetTopLevelIrp() + 1) && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 24LL) )
    v35 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 72LL) + 184LL)
                     + 16LL) & 0x100) != 0;
  v36 = (PVOID *)(v8 + 88);
  v37 = v35;
  v23 = a2;
  v38 = FsRtlCheckOplockEx(
          (POPLOCK)(v8 + 88),
          a2,
          v37,
          (PVOID)a1,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
  v26 = v38;
  Status = v38;
  if ( v38 < 0 )
    goto LABEL_64;
  if ( v38 == 259 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 985041LL);
    v26 = 871;
    Status = 871;
    v11 = v73;
    v27 = v74;
    goto LABEL_217;
  }
  if ( NtfsStatusDebugFlags && v38 )
    NtfsStatusTraceAndDebugInternal(0LL, v38, 985051LL);
  v72 = Status;
  v8 = v77;
  if ( v75 == 2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v77 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v77 == 1797
      && FsRtlOplockIsFastIoPossible(v36) )
    {
      if ( *(_DWORD *)(v77 + 436)
        || (v39 = *(_QWORD *)(v77 + 544)) != 0 && *(_BYTE *)(v39 + 16)
        || (v40 = *(_QWORD *)(v77 + 176), (*(_DWORD *)(v40 + 4) & 0x2000000) != 0 || (*v81 & 0x4000000) != 0)
        || *(_QWORD *)(v77 + 512)
        || *(_QWORD *)(v40 + 40) )
      {
        v41 = 2;
      }
      else
      {
        v41 = 1;
      }
    }
    else
    {
      v41 = 0;
    }
    *(_BYTE *)(v77 + 5) = v41;
    v10 = v76;
    v11 = v73;
    v22 = v74;
    v70 = v74;
    goto LABEL_49;
  }
  v10 = v76;
  v11 = v73;
  v22 = v74;
  v70 = v74;
LABEL_50:
  if ( v6 == 20 )
  {
    valid = NtfsSetEndOfFileInfo(a1, v71, (__int64)v23, v8, v10, v66);
    goto LABEL_54;
  }
  if ( v6 > 20 )
  {
    v49 = v6 - 39;
    if ( !v49 )
    {
      valid = NtfsSetValidDataLengthInfo(a1, v23, v8, v10);
      goto LABEL_54;
    }
    v53 = v49 - 1;
    if ( !v53 )
    {
      valid = NtfsSetShortNameInfo(a1, v8, v10);
      goto LABEL_54;
    }
    v54 = v53 - 4;
    if ( !v54 )
    {
      valid = NtfsSetSfioReservation(a1, v23, v71, v22, v8);
      goto LABEL_54;
    }
    v55 = v54 - 20;
    if ( !v55 )
      goto LABEL_107;
    v56 = v55 - 1;
    if ( v56 )
    {
      if ( v56 == 2 )
      {
        valid = NtfsSetDesiredStorageClassInfo(a1, (__int64)v23, v11);
        goto LABEL_54;
      }
      goto LABEL_203;
    }
LABEL_126:
    valid = NtfsSetRenameInfo(a1, (__int64)v71, v23, v22, v8, v10);
    goto LABEL_54;
  }
  v24 = v6 - 4;
  if ( !v24 )
  {
    valid = NtfsSetBasicInfo(a1, (_DWORD)v71, (_DWORD)v23, v8, v10);
LABEL_54:
    Status = valid;
    v26 = valid;
    goto LABEL_55;
  }
  v42 = v24 - 6;
  if ( !v42 )
    goto LABEL_126;
  v43 = v42 - 1;
  if ( !v43 )
  {
    valid = NtfsSetLinkInfo(a1, v10);
    goto LABEL_54;
  }
  v44 = v43 - 2;
  if ( !v44 )
  {
LABEL_107:
    valid = NtfsSetDispositionInfo(a1, v71, (__int64)v23, v8, v10);
    goto LABEL_54;
  }
  v45 = v44 - 1;
  if ( !v45 )
  {
    *((_QWORD *)v71 + 13) = **((_QWORD **)v23 + 3);
    v26 = 0;
    Status = 0;
    goto LABEL_56;
  }
  if ( v45 == 5 )
  {
    valid = NtfsSetAllocationInfo(a1, (__int64)v71, (__int64)v23, v8, v10);
    goto LABEL_54;
  }
LABEL_203:
  v26 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 985151LL);
  Status = -1073741811;
  v11 = v73;
  v70 = v74;
LABEL_55:
  if ( v26 )
  {
LABEL_57:
    v27 = v70;
    goto LABEL_58;
  }
LABEL_56:
  if ( !v72 )
    goto LABEL_57;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v72, 985164LL);
  v26 = v72;
  Status = v72;
  v11 = v73;
  v27 = v74;
  v70 = v74;
LABEL_58:
  if ( v26 != 259 )
  {
    v28 = *(_QWORD *)(a1 + 104);
    if ( a1 != v28 && *(_BYTE *)(a1 + 24) == 3 )
      v28 = a1;
    v29 = *(unsigned int *)(v28 + 16);
    if ( (int)v29 < 0 )
      NtfsRaiseStatusInternal(a1, v29, 0, 0, 0LL);
    if ( v26 < 0 && *(_DWORD *)(v28 + 20) )
      NtfsRaiseStatusInternal(a1, v26, 0, 0, 0LL);
    if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
    {
      NtfsWriteUsnJournalChanges((_DWORD *)a1, v29, a3);
      NtfsCommitCurrentTransaction(a1);
      v50 = *(_DWORD *)(v28 + 16);
      if ( v50 < 0 )
        NtfsRaiseStatusInternal(a1, v50, 0, 0, 0LL);
    }
LABEL_64:
    v27 = v70;
  }
LABEL_217:
  if ( v69 )
  {
    if ( a1 && *(_DWORD *)(a1 + 20) )
    {
      v61 = 0LL;
      v62 = (_QWORD *)(a1 + 40);
      while ( *v62 && *v62 != v11 )
      {
        v61 = (unsigned int)(v61 + 1);
        ++v62;
        if ( (unsigned int)v61 >= 2 )
          goto LABEL_227;
      }
      *(_QWORD *)(a1 + 8 * v61 + 40) = v11;
    }
    else
    {
      v57 = v11;
      if ( *(_WORD *)v11 != 1794 )
        v57 = *(_QWORD *)(v11 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v57 + 104));
      if ( a1 )
      {
        v58 = (_QWORD *)(a1 + 40);
        v59 = 2LL;
        do
        {
          if ( *v58 == v11 )
            *v58 = 0LL;
          ++v58;
          --v59;
        }
        while ( v59 );
      }
    }
  }
LABEL_227:
  if ( v66 )
    ExReleaseResourceLite((PERESOURCE)(v27 + 2232));
  if ( v26 != 871 && v26 != 259 )
  {
    if ( NtfsStatusDebugFlags && Status )
      NtfsStatusTraceAndDebugInternal(a1, Status, 985211LL);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, Status, v9, Status >= 0);
  }
  if ( NtfsStatusDebugFlags )
  {
    if ( Status )
      NtfsStatusTraceAndDebugInternal(0LL, Status, 985214LL);
  }
  return (unsigned int)Status;
}

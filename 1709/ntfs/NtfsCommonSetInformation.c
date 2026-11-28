/*
 * XREFs of NtfsCommonSetInformation @ 0x1C00F2F90
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00F2DC0 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0041018 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0129C38 (NtfsSetDispositionInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetBasicInfo @ 0x1C013E124 (NtfsSetBasicInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0151A80 (NtfsSetValidDataLengthInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0161714 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetSfioReservation @ 0x1C01C11D4 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  char v6; // r12
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r13
  __int64 v12; // r14
  __int64 v13; // r15
  int v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  int v17; // eax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  _DWORD *v20; // r15
  int v21; // edx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  ULONG v26; // r14d
  PVOID *v27; // r13
  NTSTATUS v28; // eax
  int v29; // edi
  __int64 v30; // rax
  __int64 v31; // rdx
  char v32; // al
  __int64 v33; // r15
  int valid; // eax
  unsigned __int32 v35; // eax
  __int64 v36; // r14
  __int64 v37; // rsi
  int v38; // edx
  int v39; // r15d
  int v40; // eax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  int v42; // ecx
  int v43; // edx
  unsigned int v44; // eax
  void *v45; // rcx
  unsigned int v46; // eax
  void *v47; // rcx
  bool v48; // sf
  int v49; // ecx
  __int64 v51; // rcx
  __int64 v52; // rdx
  _QWORD *v53; // rcx
  __int64 v54; // r8
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-B8h]
  char PostIrpRoutine; // [rsp+28h] [rbp-B0h]
  char v57; // [rsp+40h] [rbp-98h]
  NTSTATUS Status; // [rsp+44h] [rbp-94h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-94h]
  NTSTATUS v60; // [rsp+48h] [rbp-90h]
  __int64 v61; // [rsp+50h] [rbp-88h]
  __int64 v62; // [rsp+58h] [rbp-80h]
  unsigned __int32 v63; // [rsp+60h] [rbp-78h]
  __int64 v64; // [rsp+68h] [rbp-70h]
  __int64 v65; // [rsp+70h] [rbp-68h]
  unsigned int v66; // [rsp+78h] [rbp-60h]
  __int64 v67; // [rsp+80h] [rbp-58h]
  __int64 v68; // [rsp+90h] [rbp-48h]
  __int64 v69; // [rsp+98h] [rbp-40h]
  char v71; // [rsp+F0h] [rbp+18h]
  char v72; // [rsp+F8h] [rbp+20h]

  v4 = a2;
  v60 = 0;
  v63 = 0;
  v57 = 0;
  v72 = 0;
  v71 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_DWORD *)(v7 + 16);
  v9 = *(_QWORD *)(v7 + 48);
  v62 = v9;
  v10 = *(_QWORD *)(v9 + 24);
  v69 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v61 = v11;
    v65 = v11;
    v12 = *(_QWORD *)(v9 + 32);
    v68 = v12;
    v13 = *(_QWORD *)(v10 + 168);
    v67 = v13;
    v64 = v13;
    v14 = *(_DWORD *)(v11 + 4);
    if ( (v14 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v14 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v15 = *(unsigned __int8 *)(v12 + 88);
    else
      v15 = 5;
  }
  else
  {
    v12 = 0LL;
    v68 = 0LL;
    v15 = 1;
    v13 = v64;
    v67 = v64;
    v11 = v65;
    v61 = v65;
  }
  v66 = v15;
  if ( v15 <= 6 && (v16 = 82, _bittest(&v16, v15)) || v15 != 2 && v8 == 39 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984534LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v54 = 984535LL;
LABEL_281:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v54);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 && v8 != 44 && v8 != 14 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 984542LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 984543LL);
    return 3221225634LL;
  }
  if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984550LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v54 = 984551LL;
    goto LABEL_281;
  }
  if ( !*(_BYTE *)(v4 + 68) )
  {
    if ( v8 >= 19 )
    {
      if ( v8 > 20 )
      {
        if ( v8 == 40 )
        {
          if ( *(_WORD *)v10 == 1796 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984593LL);
            LOBYTE(a4) = 1;
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
            if ( !(_BYTE)NtfsStatusDebugFlags )
              return 3221225485LL;
            v54 = 984594LL;
            goto LABEL_281;
          }
        }
        else if ( v8 == 44 && v15 != 2 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984607LL);
          LOBYTE(a4) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225485LL;
          v54 = 984608LL;
          goto LABEL_281;
        }
      }
      else if ( v15 == 3 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 984579LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v54 = 984580LL;
        goto LABEL_281;
      }
    }
    if ( v8 == 20 )
      v71 = *(_BYTE *)(v7 + 33);
    if ( v12 && (*(_DWORD *)(v12 + 8) & 0x10) != 0 && v8 != 14 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 984642LL);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 984642LL);
    }
    if ( v8 != 20 )
    {
      if ( v8 != 19 && v8 != 4 )
      {
        switch ( v8 )
        {
          case 10:
          case 11:
          case 65:
            if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
            {
              PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                                  (POOL_TYPE)17,
                                                                  0x20uLL,
                                                                  0x4646744Eu);
              *(_QWORD *)(a1 + 168) = PoolWithTag;
              *(_DWORD *)(a1 + 8) |= 0x20u;
              SeCaptureSubjectContext(PoolWithTag);
            }
            goto LABEL_100;
          case 13:
          case 64:
            break;
          case 40:
LABEL_100:
            if ( (*(_DWORD *)(v13 + 160) & 0x10000000) != 0 )
              *(_DWORD *)(a1 + 8) |= 0x100u;
            LOBYTE(v4) = 1;
            if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
              NtfsAcquireExclusiveVcb(a1, v11, v4);
            else
              NtfsAcquireSharedVcb(a1, v11, 1);
            goto LABEL_25;
          default:
            goto LABEL_26;
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        LOBYTE(v4) = 1;
        NtfsAcquireExclusiveVcb(a1, v11, v4);
      }
      else
      {
        while ( 1 )
        {
          v17 = *(_DWORD *)(a1 + 256);
          if ( !v17 )
            break;
          v44 = v17 - 1;
          *(_DWORD *)(a1 + 256) = v44;
          v45 = *(void **)(a1 + 16 * (v44 + 17LL));
          if ( v45 )
          {
            CcUnpinData(v45);
            *(_QWORD *)(16 * (*(unsigned int *)(a1 + 256) + 17LL) + a1) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2232), (*(_DWORD *)(a1 + 8) & 1) != 0) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901642LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901642LL);
        }
      }
LABEL_25:
      v57 = 1;
LABEL_26:
      if ( v8 == 4 || v71 )
      {
        v6 = 1;
        if ( *(_QWORD *)(v10 + 16) )
        {
          NtfsAcquirePagingResourceShared(a1, v10, 1u);
          v72 = 1;
          FsRtlAcquireEofLock(v10 + 104, v10 + 144);
          if ( a1 )
            *(_QWORD *)(a1 + 56) = v10;
        }
        NtfsAcquireExclusiveFcb(a1, v13, v10, 0);
      }
      else if ( *(_QWORD *)(v10 + 16) )
      {
        v18 = (unsigned int)(v8 - 10);
        if ( (unsigned int)v18 <= 0x37 )
        {
          v19 = 0x80000060000603LL;
          if ( _bittest64(&v19, v18) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
        }
      }
      if ( !v6 )
      {
        NtfsAcquireFcbWithPaging(a1, v13, v10, 0);
        if ( (*(_DWORD *)(v10 + 496) & 0x40) != 0 || (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 984881LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984881LL);
        }
      }
      v20 = (_DWORD *)(v10 + 496);
      v21 = *(_DWORD *)(v10 + 496);
      if ( (*(_DWORD *)(v11 + 4) & 0x1000001) != 1 || (v21 & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 984914LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984914LL);
      }
      if ( (v21 & 0x4000000) != 0 && v8 != 44 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 984926LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 984926LL);
      }
      if ( (v21 & 0x1000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 984934LL);
        NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984934LL);
      }
      if ( v8 != 14 )
      {
        if ( v71 )
          goto LABEL_85;
        if ( v12 && *(_QWORD *)(v12 + 80) )
        {
          Statusa = TxfSetupTransactionContextFromCcb(a1, v62, 1, 0, (__int64)CompletionRoutine);
          if ( Statusa )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, Statusa, 984963LL);
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          v22 = *(_QWORD *)(v62 + 40);
          if ( v22 && v22 != *(_QWORD *)(v10 + 272) + 16LL )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 984968LL);
            ExRaiseStatus(-1072103421);
          }
          if ( *(_QWORD *)(v10 + 512) )
            TxfSetupTransactionContextFromFcb(a1, v67, v10, a1 + 360);
        }
      }
      if ( !v71 )
      {
        if ( (v23 = (unsigned int)(v8 - 10), (unsigned int)v23 <= 0x37)
          && (v24 = 0x80000060000601LL, _bittest64(&v24, v23))
          || (v8 == 13 || v8 == 64) && **(_BYTE **)(a2 + 24) )
        {
          if ( (v25 = *(_DWORD *)(v10 + 240), v25 == 128) && *(_WORD *)v10 == 1797
            || v25 == 160
            && *(_WORD *)(v10 + 248) == 8
            && **(_QWORD **)(v10 + 256) == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
          {
            if ( (*(_DWORD *)(v67 + 4) & 4) == 0 )
            {
              v26 = 0;
              if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
                && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 24LL) )
              {
                v26 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 72LL)
                                             + 184LL)
                                 + 16LL) & 0x100) != 0;
              }
              v27 = (PVOID *)(v10 + 88);
              v28 = FsRtlCheckOplockEx(
                      (POPLOCK)(v10 + 88),
                      (PIRP)a2,
                      v26,
                      (PVOID)a1,
                      (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                      (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
              v29 = v28;
              Status = v28;
              if ( v28 < 0 )
              {
                v36 = v61;
                v33 = v67;
                goto LABEL_199;
              }
              if ( v28 != 259 )
              {
                v60 = v28;
                if ( (_BYTE)NtfsStatusDebugFlags && v28 )
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, 985053LL);
                v63 = Status;
                v10 = v69;
                if ( v66 == 2 )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v69 + 176) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v69 == 1797
                    && FsRtlOplockIsFastIoPossible(v27) )
                  {
                    if ( *(_DWORD *)(v69 + 436)
                      || (v30 = *(_QWORD *)(v69 + 552)) != 0 && *(_BYTE *)(v30 + 16)
                      || (v31 = *(_QWORD *)(v69 + 176),
                          (*(_DWORD *)(v31 + 4) & 0x2000000) != 0 || (*v20 & 0x4000000) != 0)
                      || *(_QWORD *)(v69 + 512)
                      || *(_QWORD *)(v31 + 40) )
                    {
                      v32 = 2;
                    }
                    else
                    {
                      v32 = 1;
                    }
                  }
                  else
                  {
                    v32 = 0;
                  }
                  *(_BYTE *)(v69 + 5) = v32;
                }
                v12 = v68;
                v33 = v64;
                v11 = v65;
                v61 = v65;
                goto LABEL_68;
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 871LL, 985043LL);
              v29 = 871;
LABEL_145:
              Status = v29;
              v33 = v64;
              v36 = v65;
              goto LABEL_199;
            }
          }
        }
      }
LABEL_85:
      v33 = v67;
LABEL_68:
      switch ( v8 )
      {
        case 20:
          valid = NtfsSetEndOfFileInfo(a1, v12, v57);
          break;
        case 19:
          valid = NtfsSetAllocationInfo(a1, v12, PostIrpRoutine);
          break;
        case 4:
          valid = NtfsSetBasicInfo(a1, v62, a2, v10, v12);
          break;
        default:
          switch ( v8 )
          {
            case 10:
            case 65:
              valid = NtfsSetRenameInfo(a1, v62, (_IRP *)a2, v11, v10, v12);
              goto LABEL_73;
            case 11:
              valid = NtfsSetLinkInfo(a1, (_IRP *)a2, v11, v10, v12);
              goto LABEL_73;
            case 13:
            case 64:
              valid = NtfsSetDispositionInfo(a1, v12);
              goto LABEL_73;
            case 14:
              *(_QWORD *)(v62 + 104) = **(_QWORD **)(a2 + 24);
              v29 = 0;
              Status = 0;
              v36 = v61;
              v35 = v60;
              goto LABEL_75;
            case 39:
              valid = NtfsSetValidDataLengthInfo(a1, a2, v10, v12);
              goto LABEL_73;
            case 40:
              valid = NtfsSetShortNameInfo(a1, v10, v12);
              goto LABEL_73;
            case 44:
              valid = NtfsSetSfioReservation(a1, a2, v62, v11, v10);
              goto LABEL_73;
            case 67:
              valid = NtfsSetDesiredStorageClassInfo(a1, a2, v33);
              goto LABEL_73;
            default:
              v29 = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985157LL);
              Status = -1073741811;
              v35 = v63;
              v33 = v64;
              v36 = v65;
              goto LABEL_74;
          }
      }
LABEL_73:
      v29 = valid;
      Status = valid;
      v35 = v60;
      v36 = v61;
LABEL_74:
      if ( !v29 )
      {
LABEL_75:
        if ( v35 )
        {
          v29 = v63;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v63, 985170LL);
          Status = v63;
          v33 = v64;
          v36 = v65;
        }
      }
      if ( v29 != 259 )
      {
        v37 = *(_QWORD *)(a1 + 104);
        if ( a1 != v37 && *(_BYTE *)(a1 + 24) == 3 )
          v37 = a1;
        v38 = *(_DWORD *)(v37 + 16);
        if ( v38 < 0 )
          NtfsRaiseStatusInternal(a1, v38, 0, 0, 0LL);
        if ( v29 < 0 && *(_DWORD *)(v37 + 20) )
          NtfsRaiseStatusInternal(a1, v29, 0, 0, 0LL);
        if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v43 = *(_DWORD *)(v37 + 16);
          if ( v43 < 0 )
            NtfsRaiseStatusInternal(a1, v43, 0, 0, 0LL);
        }
      }
LABEL_199:
      if ( v72 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          v52 = 0LL;
          v53 = (_QWORD *)(a1 + 40);
          while ( *v53 && *v53 != v33 )
          {
            v52 = (unsigned int)(v52 + 1);
            ++v53;
            if ( (unsigned int)v52 >= 2 )
              goto LABEL_200;
          }
          *(_QWORD *)(a1 + 8 * v52 + 40) = v33;
        }
        else
        {
          if ( *(_WORD *)v33 == 1794 )
            v51 = v33;
          else
            v51 = *(_QWORD *)(v33 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v51 + 104));
          if ( a1 )
          {
            if ( *(_QWORD *)(a1 + 40) == v33 )
              *(_QWORD *)(a1 + 40) = 0LL;
            if ( *(_QWORD *)(a1 + 48) == v33 )
              *(_QWORD *)(a1 + 48) = 0LL;
          }
        }
      }
LABEL_200:
      if ( v57 )
        ExReleaseResourceLite((PERESOURCE)(v36 + 2232));
      if ( v29 == 871 || v29 == 259 )
        goto LABEL_211;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v48 = Status < 0;
        if ( !Status )
          goto LABEL_206;
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 985217LL);
      }
      v48 = Status < 0;
LABEL_206:
      v49 = !v48;
      if ( a2 )
        LOBYTE(a4) = 1;
      else
        a4 = 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, Status, a4, v49);
LABEL_211:
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( Status )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Status, 985220LL);
      }
      return (unsigned int)Status;
    }
    if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
      goto LABEL_26;
    v39 = *(_DWORD *)(a1 + 8) & 1;
    *(_DWORD *)(a1 + 8) &= ~1u;
    if ( v71 )
    {
      v42 = *(_DWORD *)(v67 + 168);
      if ( (v42 & 8) == 0
        && (*(_QWORD *)(v10 + 32) == *(_QWORD *)(v67 + 152) || (*(_DWORD *)(v10 + 184) & 0x10) == 0)
        && (!*(_BYTE *)(v10 + 444)
         || *(_DWORD *)(v10 + 192)
         || *(_QWORD *)(v10 + 448) < *(_QWORD *)(v10 + 40)
         || (v42 & 0x40000000) == 0
         && ((*(_DWORD *)(v10 + 184) & 0x10) == 0 || *(_QWORD *)(v10 + 456) == *(_QWORD *)(v67 + 144))) )
      {
        goto LABEL_91;
      }
      if ( !NtfsAcquireSharedVcb(a1, v11, 0) )
      {
        *(_DWORD *)(a1 + 8) |= v39;
        v29 = -1073741740;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 984712LL);
        goto LABEL_145;
      }
    }
    else
    {
      while ( 1 )
      {
        v40 = *(_DWORD *)(a1 + 256);
        if ( !v40 )
          break;
        v46 = v40 - 1;
        *(_DWORD *)(a1 + 256) = v46;
        v47 = *(void **)(a1 + 16 * (v46 + 17LL));
        if ( v47 )
        {
          CcUnpinData(v47);
          *(_QWORD *)(16 * (*(unsigned int *)(a1 + 256) + 17LL) + a1) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2232), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( *(_QWORD *)(v10 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 168) + 104LL)) )
          goto LABEL_91;
        *(_DWORD *)(a1 + 8) |= v39;
        NtfsAcquireSharedVcb(a1, v11, 1);
      }
    }
    v57 = 1;
LABEL_91:
    *(_DWORD *)(a1 + 8) |= v39;
    v13 = v67;
    goto LABEL_26;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 984562LL);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 984563LL);
  return 3221225760LL;
}

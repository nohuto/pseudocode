/*
 * XREFs of NtfsCommonSetInformation @ 0x1C00A75A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00A73D0 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDispositionInfo @ 0x1C00A3EFC (NtfsSetDispositionInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsSetBasicInfo @ 0x1C00A8404 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00F9BE0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0147534 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetSfioReservation @ 0x1C01956B4 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 */

__int64 __fastcall NtfsCommonSetInformation(_QWORD *Context, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  char v5; // r8
  __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // r12
  int v13; // eax
  unsigned int v14; // edx
  int v15; // eax
  char v16; // al
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r14
  __int64 v22; // r12
  int v23; // esi
  NTSTATUS valid; // eax
  int v25; // ebx
  _DWORD *v26; // rsi
  int v27; // edx
  int v28; // r14d
  int v29; // ecx
  int v30; // esi
  __int64 v31; // rcx
  int v32; // eax
  ULONG v33; // r14d
  PVOID *v34; // r15
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rdx
  char v38; // al
  int v39; // esi
  int v40; // esi
  int v41; // esi
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  int v45; // esi
  int v46; // edx
  unsigned int v47; // eax
  void *v48; // rcx
  int v49; // esi
  __int64 v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // rcx
  int v54; // eax
  __int64 v55; // rax
  _QWORD *v56; // rcx
  unsigned __int32 v57; // ebx
  int v58; // r8d
  char PostIrpRoutine; // [rsp+28h] [rbp-B0h]
  char v60; // [rsp+40h] [rbp-98h]
  NTSTATUS Status; // [rsp+44h] [rbp-94h]
  NTSTATUS Statusa; // [rsp+44h] [rbp-94h]
  char v63; // [rsp+48h] [rbp-90h]
  __int64 v64; // [rsp+50h] [rbp-88h]
  __int64 v65; // [rsp+58h] [rbp-80h]
  NTSTATUS v66; // [rsp+60h] [rbp-78h]
  __int64 v67; // [rsp+68h] [rbp-70h]
  __int64 v68; // [rsp+70h] [rbp-68h]
  int v69; // [rsp+78h] [rbp-60h]
  __int64 v70; // [rsp+80h] [rbp-58h]
  __int64 v71; // [rsp+88h] [rbp-50h]
  __int64 v72; // [rsp+98h] [rbp-40h]
  char v74; // [rsp+F0h] [rbp+18h]
  char v75; // [rsp+F8h] [rbp+20h]
  _DWORD *v76; // [rsp+F8h] [rbp+20h]

  v3 = a2;
  v66 = 0;
  v60 = 0;
  v63 = 0;
  v5 = 0;
  v74 = 0;
  v75 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(int *)(v6 + 16);
  v8 = *(_QWORD *)(v6 + 48);
  v64 = v8;
  v9 = *(_QWORD *)(v8 + 24);
  v72 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    v68 = v10;
    v67 = v10;
    v11 = *(_QWORD *)(v8 + 32);
    v71 = v11;
    v12 = *(_QWORD *)(v9 + 168);
    v70 = v12;
    v65 = v12;
    v13 = *(_DWORD *)(v10 + 4);
    if ( (v13 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 0LL);
    if ( !v11 )
    {
      v14 = 5;
      v69 = 5;
LABEL_232:
      if ( (_DWORD)v7 == 39 )
      {
LABEL_245:
        v57 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984544);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, v10, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v57;
        v58 = 984545;
LABEL_255:
        NtfsStatusTraceAndDebugInternal(0LL, v57, v58);
        return v57;
      }
      goto LABEL_7;
    }
    v14 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v11 = 0LL;
    v71 = 0LL;
    v14 = 1;
    v12 = v65;
    v70 = v65;
    v10 = v67;
    v68 = v67;
  }
  v69 = v14;
  if ( v14 <= 6 )
  {
    v54 = 82;
    if ( _bittest(&v54, v14) )
      goto LABEL_245;
  }
  if ( v14 != 2 )
    goto LABEL_232;
LABEL_7:
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 && (_DWORD)v7 != 44 && (_DWORD)v7 != 14 )
  {
    v57 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741662, 984552);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741662, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v57;
    v58 = 984553;
    goto LABEL_255;
  }
  if ( v11 && (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
  {
    v57 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984560);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v57;
    v58 = 984561;
    goto LABEL_255;
  }
  if ( *(_BYTE *)(v3 + 68) )
  {
    v57 = -1073741536;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741536, 984572);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741536, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v57;
    v58 = 984573;
    goto LABEL_255;
  }
  if ( (int)v7 >= 19 )
  {
    if ( (int)v7 > 20 )
    {
      if ( (_DWORD)v7 == 40 )
      {
        if ( *(_WORD *)v9 == 1796 )
        {
          v57 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984603);
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, v10, 0);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v57;
          v58 = 984604;
          goto LABEL_255;
        }
      }
      else if ( (_DWORD)v7 == 44 && v14 != 2 )
      {
        v57 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984617);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, v10, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v57;
        v58 = 984618;
        goto LABEL_255;
      }
    }
    else if ( v14 == 3 || v14 == 6 )
    {
      v57 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984589);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v57;
      v58 = 984590;
      goto LABEL_255;
    }
  }
  if ( (_DWORD)v7 == 20 )
  {
    v5 = *(_BYTE *)(v6 + 33);
    v74 = v5;
  }
  if ( v11 && (*(_DWORD *)(v11 + 8) & 0x10) != 0 && (_DWORD)v7 != 14 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1072103423, 984652);
    NtfsRaiseStatusInternal((__int64)Context, -1072103423, 0, 0, 984652LL);
  }
  if ( (_DWORD)v7 == 4 )
    goto LABEL_17;
  if ( (int)v7 <= 9 )
    goto LABEL_21;
  if ( (int)v7 <= 11 )
  {
    if ( (Context[1] & 0x20) == 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
      Context[21] = PoolWithTag;
      *((_DWORD *)Context + 2) |= 0x20u;
      SeCaptureSubjectContext(PoolWithTag);
      v10 = v68;
    }
  }
  else
  {
    if ( (_DWORD)v7 == 20 )
    {
      if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
        goto LABEL_21;
      v28 = Context[1] & 1;
      *((_DWORD *)Context + 2) &= ~1u;
      if ( v5 )
      {
        v29 = *(_DWORD *)(v12 + 168);
        if ( (v29 & 8) == 0
          && (*(_QWORD *)(v9 + 32) == *(_QWORD *)(v12 + 152) || (*(_DWORD *)(v9 + 184) & 0x10) == 0)
          && (!*(_BYTE *)(v9 + 444)
           || *(_DWORD *)(v9 + 192)
           || *(_QWORD *)(v9 + 448) < *(_QWORD *)(v9 + 40)
           || (v29 & 0x40000000) == 0
           && ((*(_DWORD *)(v9 + 184) & 0x10) == 0 || *(_QWORD *)(v9 + 456) == *(_QWORD *)(v12 + 144))) )
        {
          goto LABEL_69;
        }
        if ( !NtfsAcquireSharedVcb((__int64)Context, v10, 0) )
        {
          *((_DWORD *)Context + 2) |= v28;
          v25 = -1073741740;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741740, 984724);
          goto LABEL_149;
        }
      }
      else if ( !NtfsAcquireSharedVcb((__int64)Context, v10, 0) )
      {
        if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL)) )
          goto LABEL_69;
        *((_DWORD *)Context + 2) |= v28;
        NtfsAcquireSharedVcb((__int64)Context, v68, 1);
      }
      v60 = 1;
LABEL_69:
      *((_DWORD *)Context + 2) |= v28;
      v3 = a2;
      goto LABEL_21;
    }
    if ( (_DWORD)v7 == 13 || (_DWORD)v7 == 19 )
    {
LABEL_17:
      if ( (Context[1] & 0x100) == 0 )
      {
        while ( 1 )
        {
          v15 = *((_DWORD *)Context + 64);
          if ( !v15 )
            break;
          v47 = v15 - 1;
          *((_DWORD *)Context + 64) = v47;
          v48 = (void *)Context[2 * v47 + 34];
          if ( v48 )
          {
            CcUnpinData(v48);
            Context[2 * *((unsigned int *)Context + 64) + 34] = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v68 + 2176), Context[1] & 1) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1901484);
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901484LL);
        }
        goto LABEL_20;
      }
      LOBYTE(a3) = 1;
      v43 = v10;
      v44 = Context;
      goto LABEL_154;
    }
    if ( (_DWORD)v7 != 40 )
      goto LABEL_21;
  }
  if ( (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
    *((_DWORD *)Context + 2) |= 0x100u;
  LOBYTE(a3) = 1;
  v43 = v10;
  v44 = Context;
  if ( (Context[1] & 0x100) != 0 )
  {
LABEL_154:
    NtfsAcquireExclusiveVcb(v44, v43, a3);
    goto LABEL_20;
  }
  NtfsAcquireSharedVcb((__int64)Context, v10, 1);
LABEL_20:
  v60 = 1;
LABEL_21:
  if ( (_DWORD)v7 == 4 || v74 )
  {
    v16 = 1;
    v75 = 1;
  }
  else
  {
    v16 = 0;
  }
  if ( v16 )
  {
    if ( *(_QWORD *)(v9 + 16) )
    {
      v17 = v9;
      if ( *(_WORD *)v9 != 1794 )
        v17 = *(_QWORD *)(v9 + 168);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 104), 1u);
      v63 = 1;
      FsRtlAcquireEofLock(v9 + 104);
      if ( Context )
        Context[7] = v9;
    }
    NtfsAcquireExclusiveFcb((__int64)Context, v12, v9, 0);
  }
  else if ( (unsigned int)v7 <= 0x28 )
  {
    if ( *(_QWORD *)(v9 + 16) )
    {
      v31 = 0x18000180C00LL;
      if ( _bittest64(&v31, v7) )
        *((_DWORD *)Context + 1) |= 0x10000u;
    }
  }
  if ( !v75 )
  {
    NtfsAcquireFcbWithPaging((__int64)Context, v12, v9, 0);
    if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741533, 984890);
      NtfsRaiseStatusInternal((__int64)Context, -1073741533, 0, 0, 984890LL);
    }
  }
  v76 = (_DWORD *)(v9 + 496);
  v18 = *(_DWORD *)(v9 + 496);
  if ( (*(_DWORD *)(v68 + 4) & 0x1000001) != 1 || (v18 & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741202, 984923);
    NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 984923LL);
  }
  if ( (v18 & 0x4000000) != 0 && (_DWORD)v7 != 44 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741431, 984935);
    NtfsRaiseStatusInternal((__int64)Context, -1073741431, 0, 0, 984935LL);
  }
  if ( (v18 & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741816, 984943);
    NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 984943LL);
  }
  if ( (_DWORD)v7 != 14 )
  {
    if ( v74 )
    {
LABEL_46:
      v21 = v70;
      v22 = v68;
      goto LABEL_47;
    }
    if ( v11 && *(_QWORD *)(v11 + 80) )
    {
      Statusa = TxfSetupTransactionContextFromCcb((_DWORD)Context, v64, 1, 0);
      if ( Statusa )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, Statusa, 984972);
        ExRaiseStatus(Statusa);
      }
    }
    else
    {
      v19 = *(_QWORD *)(v64 + 40);
      if ( v19 && v19 != *(_QWORD *)(v9 + 272) + 16LL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1072103421, 984977);
        ExRaiseStatus(-1072103421);
      }
      if ( *(_QWORD *)(v9 + 512) )
        TxfSetupTransactionContextFromFcb(Context, v12, v9, Context + 45);
    }
  }
  if ( v74 )
    goto LABEL_46;
  if ( (unsigned int)v7 > 0x28 || (v20 = 0x18000180400LL, !_bittest64(&v20, v7)) )
  {
    if ( (_DWORD)v7 != 13 || !**(_BYTE **)(v3 + 24) )
      goto LABEL_46;
  }
  v32 = *(_DWORD *)(v9 + 240);
  if ( (v32 != 128 || *(_WORD *)v9 != 1797)
    && (v32 != 160
     || *(_WORD *)(v9 + 248) != 8
     || **(_QWORD **)(v9 + 256) != *(_QWORD *)L"$I30"
     || (unsigned __int16)(*(_WORD *)v9 - 1795) > 1u) )
  {
    goto LABEL_46;
  }
  if ( (*(_DWORD *)(v70 + 4) & 4) != 0 )
    goto LABEL_46;
  v33 = 0;
  if ( *((_BYTE *)IoGetTopLevelIrp() + 1) && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 24LL) )
    v33 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 72LL) + 184LL)
                     + 16LL) & 0x100) != 0;
  v34 = (PVOID *)(v9 + 88);
  v35 = FsRtlCheckOplockEx(
          (POPLOCK)(v9 + 88),
          (PIRP)a2,
          v33,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
  v25 = v35;
  Status = v35;
  if ( v35 < 0 )
  {
    v21 = v70;
    v22 = v68;
    goto LABEL_207;
  }
  if ( v35 != 259 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags && v35 )
      NtfsStatusTraceAndDebugInternal(0LL, v35, 985060);
    v66 = Status;
    v9 = v72;
    if ( v69 == 2 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v72 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v72 == 1797
        && FsRtlOplockIsFastIoPossible(v34) )
      {
        if ( *(_DWORD *)(v72 + 436)
          || (v36 = *(_QWORD *)(v72 + 544)) != 0 && *(_BYTE *)(v36 + 16)
          || (v37 = *(_QWORD *)(v72 + 176), (*(_DWORD *)(v37 + 4) & 0x2000000) != 0 || (*v76 & 0x4000000) != 0)
          || *(_QWORD *)(v72 + 512)
          || *(_QWORD *)(v37 + 40) )
        {
          v38 = 2;
        }
        else
        {
          v38 = 1;
        }
      }
      else
      {
        v38 = 0;
      }
      *(_BYTE *)(v72 + 5) = v38;
    }
    v11 = v71;
    v21 = v65;
    v22 = v67;
LABEL_47:
    if ( (int)v7 > 19 )
    {
      v30 = v7 - 20;
      if ( !v30 )
      {
        valid = NtfsSetEndOfFileInfo((_DWORD)Context, v11, v60);
        goto LABEL_51;
      }
      v45 = v30 - 19;
      if ( !v45 )
      {
        valid = NtfsSetValidDataLengthInfo(Context, a2, v9, v11);
        goto LABEL_51;
      }
      v49 = v45 - 1;
      if ( !v49 )
      {
        valid = NtfsSetShortNameInfo((int)Context, v9, v11);
        goto LABEL_51;
      }
      if ( v49 == 4 )
      {
        valid = NtfsSetSfioReservation((_DWORD)Context, a2, v64, v22, v9);
        goto LABEL_51;
      }
    }
    else
    {
      if ( (_DWORD)v7 == 19 )
      {
        valid = NtfsSetAllocationInfo((int)Context, v11, PostIrpRoutine);
        goto LABEL_51;
      }
      v23 = v7 - 4;
      if ( !v23 )
      {
        valid = NtfsSetBasicInfo((_DWORD)Context, v64, a2, v9, v11);
LABEL_51:
        v25 = valid;
        Status = valid;
        goto LABEL_52;
      }
      v39 = v23 - 6;
      if ( !v39 )
      {
        valid = NtfsSetRenameInfo((int)Context, v9, v11);
        goto LABEL_51;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        valid = NtfsSetLinkInfo((int)Context, v11);
        goto LABEL_51;
      }
      v41 = v40 - 2;
      if ( !v41 )
      {
        valid = NtfsSetDispositionInfo((__int64)Context, (_BYTE *)v64, a2, v9, v11);
        goto LABEL_51;
      }
      if ( v41 == 1 )
      {
        *(_QWORD *)(v64 + 104) = **(_QWORD **)(a2 + 24);
        v25 = 0;
        Status = 0;
        goto LABEL_53;
      }
    }
    v25 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 985153);
    Status = -1073741811;
    v21 = v65;
    v22 = v67;
LABEL_52:
    if ( v25 )
    {
LABEL_54:
      if ( v25 != 259 )
      {
        v26 = (_DWORD *)Context[13];
        if ( Context != (_QWORD *)v26 && *((_BYTE *)Context + 24) == 3 )
          v26 = Context;
        v27 = v26[4];
        if ( v27 < 0 )
          NtfsRaiseStatusInternal((__int64)Context, v27, 0, 0, 0LL);
        if ( v25 < 0 && v26[5] )
          NtfsRaiseStatusInternal((__int64)Context, v25, 0, 0, 0LL);
        if ( *((_DWORD *)Context + 54) || *((_DWORD *)Context + 55) )
        {
          NtfsWriteUsnJournalChanges(Context);
          NtfsCommitCurrentTransaction(Context);
          v46 = v26[4];
          if ( v46 < 0 )
            NtfsRaiseStatusInternal((__int64)Context, v46, 0, 0, 0LL);
        }
      }
      goto LABEL_207;
    }
LABEL_53:
    if ( v66 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v66, 985166);
      v25 = v66;
      Status = v66;
      v21 = v65;
      v22 = v67;
    }
    goto LABEL_54;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 871, 985050);
  v25 = 871;
LABEL_149:
  Status = v25;
  v21 = v65;
  v22 = v67;
LABEL_207:
  if ( v63 )
  {
    if ( Context && *((_DWORD *)Context + 5) )
    {
      v55 = 0LL;
      v56 = Context + 5;
      while ( *v56 && *v56 != v21 )
      {
        v55 = (unsigned int)(v55 + 1);
        ++v56;
        if ( (unsigned int)v55 >= 2 )
          goto LABEL_217;
      }
      Context[v55 + 5] = v21;
    }
    else
    {
      v50 = v21;
      if ( *(_WORD *)v21 != 1794 )
        v50 = *(_QWORD *)(v21 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v50 + 104));
      if ( Context )
      {
        v51 = Context + 5;
        v52 = 2LL;
        do
        {
          if ( *v51 == v21 )
            *v51 = 0LL;
          ++v51;
          --v52;
        }
        while ( v52 );
      }
    }
  }
LABEL_217:
  if ( v60 )
    ExReleaseResourceLite((PERESOURCE)(v22 + 2176));
  if ( v25 != 871 && v25 != 259 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags && Status )
      NtfsStatusTraceAndDebugInternal((__int64)Context, Status, 985213);
    LOBYTE(v10) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, Status, v10, Status >= 0);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( Status )
      NtfsStatusTraceAndDebugInternal(0LL, Status, 985216);
  }
  return (unsigned int)Status;
}

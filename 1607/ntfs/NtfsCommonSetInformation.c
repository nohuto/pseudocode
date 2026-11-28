/*
 * XREFs of NtfsCommonSetInformation @ 0x1C00A889C
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00A86D0 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetDispositionInfo @ 0x1C00D7748 (NtfsSetDispositionInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01020C8 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetPositionInfo @ 0x1C018ED34 (NtfsSetPositionInfo.c)
 *     NtfsSetSfioReservation @ 0x1C018ED74 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C01F3CE4 (TxfSetupTransactionContextFromFcb.c)
 */

__int64 __fastcall NtfsCommonSetInformation(LARGE_INTEGER *Context, _IRP *a2, __int64 a3)
{
  _IRP *v3; // r14
  char v5; // r8
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rbx
  struct _ERESOURCE *v10; // r9
  __int64 v11; // r15
  __int64 v12; // r12
  int Flink_high; // eax
  unsigned int v14; // edx
  int v15; // eax
  DWORD LowPart; // eax
  char v17; // al
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rcx
  LARGE_INTEGER v22; // r14
  struct _ERESOURCE *v23; // r12
  int v24; // esi
  NTSTATUS valid; // eax
  int v26; // ebx
  LARGE_INTEGER *v27; // rsi
  int v28; // edx
  int v29; // r14d
  int v30; // ecx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // eax
  ULONG v34; // r14d
  PVOID *v35; // r15
  NTSTATUS v36; // eax
  __int64 v37; // rax
  __int64 v38; // rdx
  char v39; // al
  int v40; // esi
  int v41; // esi
  int v42; // esi
  __int64 v43; // r8
  int v44; // esi
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  struct _ERESOURCE *v46; // rdx
  LARGE_INTEGER *v47; // rcx
  int v48; // esi
  int v49; // edx
  DWORD v50; // eax
  void *QuadPart; // rcx
  int v52; // esi
  int v53; // esi
  int v54; // esi
  LARGE_INTEGER v55; // rcx
  LARGE_INTEGER *v56; // rax
  __int64 v57; // rcx
  __int64 v59; // rax
  LARGE_INTEGER *v60; // rcx
  unsigned __int32 v61; // ebx
  __int64 v62; // r8
  char PostIrpRoutine; // [rsp+28h] [rbp-B0h]
  char v64; // [rsp+40h] [rbp-98h]
  NTSTATUS Status; // [rsp+44h] [rbp-94h]
  NTSTATUS Statusa; // [rsp+44h] [rbp-94h]
  char v67; // [rsp+48h] [rbp-90h]
  __int64 v68; // [rsp+50h] [rbp-88h]
  unsigned __int32 v69; // [rsp+58h] [rbp-80h]
  __int64 v70; // [rsp+60h] [rbp-78h]
  struct _ERESOURCE *v71; // [rsp+68h] [rbp-70h]
  int v72; // [rsp+70h] [rbp-68h]
  struct _ERESOURCE *v73; // [rsp+78h] [rbp-60h]
  __int64 v74; // [rsp+80h] [rbp-58h]
  __int64 v75; // [rsp+90h] [rbp-48h]
  __int64 v76; // [rsp+98h] [rbp-40h]
  char v78; // [rsp+F0h] [rbp+18h]
  char v79; // [rsp+F8h] [rbp+20h]
  _DWORD *v80; // [rsp+F8h] [rbp+20h]

  v3 = a2;
  v69 = 0;
  v64 = 0;
  v67 = 0;
  v5 = 0;
  v78 = 0;
  v79 = 0;
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_DWORD *)(v6 + 16);
  v8 = *(_QWORD *)(v6 + 48);
  v68 = v8;
  v9 = *(_QWORD *)(v8 + 24);
  v76 = v9;
  if ( v9 )
  {
    v10 = *(struct _ERESOURCE **)(v9 + 176);
    v73 = v10;
    v71 = v10;
    v11 = *(_QWORD *)(v8 + 32);
    v75 = v11;
    v12 = *(_QWORD *)(v9 + 168);
    v74 = v12;
    v70 = v12;
    Flink_high = HIDWORD(v10->SystemResourcesList.Flink);
    if ( (Flink_high & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (Flink_high & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 0LL);
    if ( !v11 )
    {
      v14 = 5;
      v72 = 5;
      goto LABEL_235;
    }
    v14 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v11 = 0LL;
    v75 = 0LL;
    v14 = 1;
    v12 = v70;
    v74 = v70;
    v10 = v71;
    v73 = v71;
  }
  v72 = v14;
  if ( v14 <= 6 )
  {
    v15 = 82;
    if ( _bittest(&v15, v14) )
      goto LABEL_248;
  }
  if ( v14 != 2 )
  {
LABEL_235:
    if ( v7 != 39 )
      goto LABEL_8;
LABEL_248:
    v61 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 984422LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v61;
    v62 = 984423LL;
    goto LABEL_258;
  }
LABEL_8:
  if ( (HIDWORD(v10->SystemResourcesList.Flink) & 0x2000000) != 0 && v7 != 44 && v7 != 14 )
  {
    v61 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 984430LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v61;
    v62 = 984431LL;
LABEL_258:
    NtfsStatusTraceAndDebugInternal(0LL, v61, v62);
    return v61;
  }
  if ( v11 && (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
  {
    v61 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 984438LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v61;
    v62 = 984439LL;
    goto LABEL_258;
  }
  if ( *((_BYTE *)v3 + 68) )
  {
    v61 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000120, 984450LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741536, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v61;
    v62 = 984451LL;
    goto LABEL_258;
  }
  if ( v7 >= 19 )
  {
    if ( v7 > 20 )
    {
      if ( v7 == 40 )
      {
        if ( *(_WORD *)v9 == 1796 )
        {
          v61 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 984481LL);
          NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, 1u, 0);
          if ( !NtfsStatusDebugFlags )
            return v61;
          v62 = 984482LL;
          goto LABEL_258;
        }
      }
      else if ( v7 == 44 && v14 != 2 )
      {
        v61 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 984495LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v61;
        v62 = 984496LL;
        goto LABEL_258;
      }
    }
    else if ( v14 == 3 || v14 == 6 )
    {
      v61 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 984467LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, v3, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v61;
      v62 = 984468LL;
      goto LABEL_258;
    }
  }
  if ( v7 == 20 )
  {
    v5 = *(_BYTE *)(v6 + 33);
    v78 = v5;
  }
  if ( v11 && (*(_DWORD *)(v11 + 8) & 0x10) != 0 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0190001, 984530LL);
    NtfsRaiseStatusInternal((__int64)Context, -1072103423, 0, 0, 984530LL);
  }
  if ( v7 == 4 )
    goto LABEL_18;
  if ( v7 <= 9 )
    goto LABEL_22;
  if ( v7 > 11 )
  {
    switch ( v7 )
    {
      case 20:
        if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
          goto LABEL_22;
        v29 = Context[1].LowPart & 1;
        Context[1].LowPart &= ~1u;
        if ( v5 )
        {
          v30 = *(_DWORD *)(v12 + 168);
          if ( (v30 & 8) == 0
            && (*(_QWORD *)(v9 + 32) == *(_QWORD *)(v12 + 152) || (*(_DWORD *)(v9 + 184) & 0x10) == 0)
            && (!*(_BYTE *)(v9 + 444)
             || *(_DWORD *)(v9 + 192)
             || *(_QWORD *)(v9 + 448) < *(_QWORD *)(v9 + 40)
             || (v30 & 0x40000000) == 0
             && ((*(_DWORD *)(v9 + 184) & 0x10) == 0 || *(_QWORD *)(v9 + 456) == *(_QWORD *)(v12 + 144))) )
          {
            goto LABEL_71;
          }
          if ( !(unsigned __int8)NtfsAcquireSharedVcb(Context, v10, 0LL) )
          {
            Context[1].LowPart |= v29;
            v26 = -1073741740;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 984600LL);
            goto LABEL_151;
          }
        }
        else if ( !(unsigned __int8)NtfsAcquireSharedVcb(Context, v10, 0LL) )
        {
          if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL)) )
            goto LABEL_71;
          Context[1].LowPart |= v29;
          LOBYTE(v43) = 1;
          NtfsAcquireSharedVcb(Context, v73, v43);
        }
        v64 = 1;
LABEL_71:
        Context[1].LowPart |= v29;
        v3 = a2;
        goto LABEL_22;
      case 13:
      case 19:
        goto LABEL_18;
      case 40:
        goto LABEL_122;
      case 64:
LABEL_18:
        if ( (Context[1].LowPart & 0x100) == 0 )
        {
          while ( 1 )
          {
            LowPart = Context[32].LowPart;
            if ( !LowPart )
              break;
            v50 = LowPart - 1;
            Context[32].LowPart = v50;
            QuadPart = (void *)Context[2 * v50 + 34].QuadPart;
            if ( QuadPart )
            {
              CcUnpinData(QuadPart);
              Context[2 * Context[32].LowPart + 34].QuadPart = 0LL;
            }
          }
          if ( !ExAcquireResourceSharedLite(v73 + 21, Context[1].LowPart & 1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1901494LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901494LL);
          }
          goto LABEL_21;
        }
        LOBYTE(a3) = 1;
        v46 = v10;
        v47 = Context;
        goto LABEL_154;
    }
    if ( v7 != 65 )
      goto LABEL_22;
  }
  if ( (Context[1].LowPart & 0x20) == 0 )
  {
    PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
    Context[21].QuadPart = (LONGLONG)PoolWithTag;
    Context[1].LowPart |= 0x20u;
    SeCaptureSubjectContext(PoolWithTag);
    v10 = v73;
  }
LABEL_122:
  if ( (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
    Context[1].LowPart |= 0x100u;
  LOBYTE(a3) = 1;
  v46 = v10;
  v47 = Context;
  if ( (Context[1].LowPart & 0x100) != 0 )
  {
LABEL_154:
    NtfsAcquireExclusiveVcb(v47, v46, a3);
    goto LABEL_21;
  }
  NtfsAcquireSharedVcb(Context, v10, a3);
LABEL_21:
  v64 = 1;
LABEL_22:
  if ( v7 == 4 || v78 )
  {
    v17 = 1;
    v79 = 1;
  }
  else
  {
    v17 = 0;
  }
  if ( v17 )
  {
    if ( *(_QWORD *)(v9 + 16) )
    {
      v18 = v9;
      if ( *(_WORD *)v9 != 1794 )
        v18 = *(_QWORD *)(v9 + 168);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 104), 1u);
      v67 = 1;
      FsRtlAcquireEofLock(v9 + 104, v9 + 144);
      if ( Context )
        Context[7].QuadPart = v9;
    }
    NtfsAcquireExclusiveFcb((__int64)Context, v12, v9, 0);
  }
  else if ( *(_QWORD *)(v9 + 16) )
  {
    v31 = (unsigned int)(v7 - 10);
    if ( (unsigned int)v31 <= 0x37 )
    {
      v32 = 0x80000060000603LL;
      if ( _bittest64(&v32, v31) )
        Context->HighPart |= 0x10000u;
    }
  }
  if ( !v79 )
  {
    NtfsAcquireFcbWithPaging((__int64)Context, v12, v9, 0);
    if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000123, 984769LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741533, 0, 0, 984769LL);
    }
  }
  v80 = (_DWORD *)(v9 + 496);
  v19 = *(_DWORD *)(v9 + 496);
  if ( (HIDWORD(v73->SystemResourcesList.Flink) & 0x1000001) != 1 || (v19 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 984802LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 984802LL);
  }
  if ( (v19 & 0x4000000) != 0 && v7 != 44 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 984814LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741431, 0, 0, 984814LL);
  }
  if ( (v19 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 984822LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 984822LL);
  }
  if ( v7 != 14 )
  {
    if ( v78 )
    {
LABEL_48:
      v22.QuadPart = v74;
      v23 = v73;
      goto LABEL_49;
    }
    if ( v11 && *(_QWORD *)(v11 + 80) )
    {
      Statusa = TxfSetupTransactionContextFromCcb(Context);
      if ( Statusa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, Statusa, 984851LL);
        ExRaiseStatus(Statusa);
      }
    }
    else
    {
      v20 = *(_QWORD *)(v68 + 40);
      if ( v20 && v20 != *(_QWORD *)(v9 + 272) + 16LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0190003, 984856LL);
        ExRaiseStatus(-1072103421);
      }
      if ( *(_QWORD *)(v9 + 512) )
        TxfSetupTransactionContextFromFcb(Context, v12, v9, &Context[45]);
    }
  }
  if ( v78 )
    goto LABEL_48;
  if ( (unsigned int)(v7 - 10) > 0x37 || (v21 = 0x80000060000601LL, !_bittest64(&v21, v7 - 10)) )
  {
    if ( v7 != 13 && v7 != 64 || !**((_BYTE **)v3 + 3) )
      goto LABEL_48;
  }
  v33 = *(_DWORD *)(v9 + 240);
  if ( (v33 != 128 || *(_WORD *)v9 != 1797)
    && (v33 != 160
     || *(_WORD *)(v9 + 248) != 8
     || **(_QWORD **)(v9 + 256) != *(_QWORD *)L"$I30"
     || (unsigned __int16)(*(_WORD *)v9 - 1795) > 1u) )
  {
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v74 + 4) & 4) != 0 )
    goto LABEL_48;
  v34 = 0;
  if ( *((_BYTE *)IoGetTopLevelIrp() + 1) && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 24LL) )
    v34 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 72LL) + 184LL)
                     + 16LL) & 0x100) != 0;
  v35 = (PVOID *)(v9 + 88);
  v36 = FsRtlCheckOplockEx(
          (POPLOCK)(v9 + 88),
          a2,
          v34,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
  v26 = v36;
  Status = v36;
  if ( v36 < 0 )
  {
    v22.QuadPart = v74;
    v23 = v73;
    goto LABEL_212;
  }
  if ( v36 != 259 )
  {
    if ( NtfsStatusDebugFlags && v36 )
      NtfsStatusTraceAndDebugInternal(0LL, v36, 984941LL);
    v69 = Status;
    v9 = v76;
    if ( v72 == 2 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v76 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v76 == 1797
        && FsRtlOplockIsFastIoPossible(v35) )
      {
        if ( *(_DWORD *)(v76 + 436)
          || (v37 = *(_QWORD *)(v76 + 544)) != 0 && *(_BYTE *)(v37 + 16)
          || (v38 = *(_QWORD *)(v76 + 176), (*(_DWORD *)(v38 + 4) & 0x2000000) != 0 || (*v80 & 0x4000000) != 0)
          || *(_QWORD *)(v76 + 512)
          || *(_QWORD *)(v38 + 40) )
        {
          v39 = 2;
        }
        else
        {
          v39 = 1;
        }
      }
      else
      {
        v39 = 0;
      }
      *(_BYTE *)(v76 + 5) = v39;
    }
    v11 = v75;
    v22.QuadPart = v70;
    v23 = v71;
LABEL_49:
    if ( v7 == 20 )
    {
      valid = NtfsSetEndOfFileInfo((int)Context, v11, v64);
      goto LABEL_53;
    }
    if ( v7 > 20 )
    {
      v48 = v7 - 39;
      if ( !v48 )
      {
        valid = NtfsSetValidDataLengthInfo((int)Context);
        goto LABEL_53;
      }
      v52 = v48 - 1;
      if ( !v52 )
      {
        valid = NtfsSetShortNameInfo((int)Context, v9, v11);
        goto LABEL_53;
      }
      v53 = v52 - 4;
      if ( !v53 )
      {
        valid = NtfsSetSfioReservation(Context, a2, v68, v23, v9, v11);
        goto LABEL_53;
      }
      v54 = v53 - 20;
      if ( !v54 )
        goto LABEL_105;
      if ( v54 != 1 )
        goto LABEL_198;
    }
    else
    {
      v24 = v7 - 4;
      if ( !v24 )
      {
        valid = NtfsSetBasicInfo((_DWORD)Context, v68, (_DWORD)a2, v9, v11);
LABEL_53:
        Status = valid;
        v26 = valid;
LABEL_54:
        if ( !v26 && v69 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v69, 985050LL);
          v26 = v69;
          Status = v69;
          v22.QuadPart = v70;
          v23 = v71;
        }
        if ( v26 != 259 )
        {
          v27 = (LARGE_INTEGER *)Context[13].QuadPart;
          if ( Context != v27 && LOBYTE(Context[3].LowPart) == 3 )
            v27 = Context;
          v28 = v27[2].LowPart;
          if ( v28 < 0 )
            NtfsRaiseStatusInternal((__int64)Context, v28, 0, 0, 0LL);
          if ( v26 < 0 && v27[2].HighPart )
            NtfsRaiseStatusInternal((__int64)Context, v26, 0, 0, 0LL);
          if ( Context[27].LowPart || Context[27].HighPart )
          {
            NtfsWriteUsnJournalChanges(Context);
            NtfsCommitCurrentTransaction(Context);
            v49 = v27[2].LowPart;
            if ( v49 < 0 )
              NtfsRaiseStatusInternal((__int64)Context, v49, 0, 0, 0LL);
          }
        }
        goto LABEL_212;
      }
      v40 = v24 - 6;
      if ( v40 )
      {
        v41 = v40 - 1;
        if ( !v41 )
        {
          valid = NtfsSetLinkInfo((int)Context, v11);
          goto LABEL_53;
        }
        v42 = v41 - 2;
        if ( !v42 )
        {
LABEL_105:
          valid = NtfsSetDispositionInfo((_DWORD)Context, v11);
          goto LABEL_53;
        }
        v44 = v42 - 1;
        if ( !v44 )
        {
          valid = NtfsSetPositionInfo(v68, a2);
          goto LABEL_53;
        }
        if ( v44 == 5 )
        {
          valid = NtfsSetAllocationInfo((int)Context, v11, PostIrpRoutine);
          goto LABEL_53;
        }
LABEL_198:
        v26 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 985037LL);
        Status = -1073741811;
        v22.QuadPart = v70;
        v23 = v71;
        goto LABEL_54;
      }
    }
    valid = NtfsSetRenameInfo((int)Context, v9, v11);
    goto LABEL_53;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 984931LL);
  v26 = 871;
LABEL_151:
  Status = v26;
  v22.QuadPart = v70;
  v23 = v71;
LABEL_212:
  if ( v67 )
  {
    if ( Context && Context[2].HighPart )
    {
      v59 = 0LL;
      v60 = Context + 5;
      while ( v60->QuadPart && v60->QuadPart != v22.QuadPart )
      {
        v59 = (unsigned int)(v59 + 1);
        ++v60;
        if ( (unsigned int)v59 >= 2 )
          goto LABEL_222;
      }
      Context[v59 + 5] = v22;
    }
    else
    {
      v55 = v22;
      if ( *(_WORD *)v22.QuadPart != 1794 )
        v55 = *(LARGE_INTEGER *)(v22.QuadPart + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v55.QuadPart + 104));
      if ( Context )
      {
        v56 = Context + 5;
        v57 = 2LL;
        do
        {
          if ( v56->QuadPart == v22.QuadPart )
            v56->QuadPart = 0LL;
          ++v56;
          --v57;
        }
        while ( v57 );
      }
    }
  }
LABEL_222:
  if ( v64 )
    ExReleaseResourceLite(v23 + 21);
  if ( v26 != 871 && v26 != 259 )
  {
    if ( NtfsStatusDebugFlags && Status )
      NtfsStatusTraceAndDebugInternal((__int64)Context, Status, 985097LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, Status, a2 != 0LL, Status >= 0);
  }
  if ( NtfsStatusDebugFlags )
  {
    if ( Status )
      NtfsStatusTraceAndDebugInternal(0LL, Status, 985100LL);
  }
  return (unsigned int)Status;
}

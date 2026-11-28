/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C0073774
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     CarReleaseCacheAwareReference @ 0x1C0065AF4 (CarReleaseCacheAwareReference.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     CheckConnectBypass @ 0x1C0074BE4 (CheckConnectBypass.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0143810 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleAuthorizePort @ 0x1C0145EE8 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01469CC (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressInRecord @ 0x1C0146BB8 (WfpAleValidateRemoteAddressInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C014E160 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
 *     IppValidatePath @ 0x1C0161470 (IppValidatePath.c)
 *     WfpQueryForSingleProfile @ 0x1C0197350 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01973EC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        _DWORD *a6,
        int a7,
        __int64 a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  char *PoolWithTag; // r15
  __int64 v14; // r13
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rbx
  char *v18; // rsi
  unsigned int *v19; // r14
  int v20; // edx
  _DWORD *v21; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v22; // rcx
  __int64 v23; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v24; // rbx
  char v25; // r9
  volatile signed __int32 v26; // edx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  bool v32; // zf
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rsi
  KIRQL v36; // al
  unsigned int LockArray_high; // r14d
  KIRQL v38; // r12
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int16 v41; // r12
  unsigned __int16 v42; // ax
  __int64 v43; // rbx
  char *v44; // rsi
  int v45; // edx
  _DWORD *v46; // rcx
  __int64 v47; // rax
  unsigned int v48; // ebx
  int v49; // r12d
  __int64 v50; // rax
  int v51; // eax
  __int64 OriginalRedirectRecordInList; // rax
  unsigned int *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  unsigned int v59; // eax
  __int64 v60; // rcx
  volatile signed __int32 *v61; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v63; // rdx
  PVOID v64; // rcx
  int v65; // ebx
  __int64 v66; // rax
  __int16 v67; // [rsp+B0h] [rbp-80h]
  _BYTE v68[2]; // [rsp+B2h] [rbp-7Eh] BYREF
  unsigned __int16 v69; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v70; // [rsp+B6h] [rbp-7Ah]
  char v71; // [rsp+B8h] [rbp-78h]
  __int64 v72; // [rsp+C0h] [rbp-70h]
  int v73; // [rsp+C8h] [rbp-68h]
  volatile signed __int32 *v74; // [rsp+D0h] [rbp-60h]
  __int64 v75; // [rsp+D8h] [rbp-58h]
  unsigned int *v76; // [rsp+E0h] [rbp-50h]
  __int64 v77; // [rsp+E8h] [rbp-48h]
  __int64 v78; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v79; // [rsp+F8h] [rbp-38h] BYREF
  _DWORD *v80; // [rsp+100h] [rbp-30h]
  PVOID Context; // [rsp+108h] [rbp-28h] BYREF
  int v82; // [rsp+110h] [rbp-20h] BYREF
  unsigned int *v83; // [rsp+118h] [rbp-18h]
  int v84; // [rsp+120h] [rbp-10h] BYREF
  __int64 v85; // [rsp+128h] [rbp-8h]
  __int64 v86; // [rsp+130h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+150h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+168h] [rbp+38h] BYREF
  _QWORD v90[5]; // [rsp+180h] [rbp+50h] BYREF

  v69 = a5;
  v70 = a3;
  PoolWithTag = 0LL;
  v75 = a2;
  v76 = a4;
  v80 = a6;
  v86 = a11;
  v68[0] = 0;
  LOWORD(v73) = 0;
  LODWORD(v90[0]) = 0;
  memset(&v90[1], 0, 0x20uLL);
  v14 = 0LL;
  v15 = 0LL;
  v72 = 0LL;
  if ( a9 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
    v15 = v72;
  }
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( *(_DWORD *)(a1 + 640) == 1 || (v16 = *(_QWORD *)(a1 + 504)) != 0 && *(_DWORD *)(v16 + 640) == 1 )
    WfpAleValidateISCSIEndPoint(a1, v75, a4, v69);
  v67 = *(_WORD *)(a1 + 40);
  if ( a11 )
  {
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(a1 + 416));
      v54 = (unsigned int *)(OriginalRedirectRecordInList + 64);
      if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != 23 )
        v54 = (unsigned int *)(OriginalRedirectRecordInList + 60);
      v55 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 56);
    }
    else
    {
      v55 = *(unsigned __int16 *)(a1 + 40);
      v54 = a4;
    }
    v56 = WfpAleValidateRemoteAddressInRecord(v54, v55, a11);
    LODWORD(v19) = v56;
    if ( v56 )
      goto LABEL_113;
    if ( !*(_QWORD *)(a1 + 680) )
    {
      NetioNrtReferenceRecord(a11);
      *(_QWORD *)(a1 + 680) = a11;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x100000u);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
  v68[0] = 0;
  v71 = *(_BYTE *)(v75 + 24);
  v17 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v18 = (char *)endpointHandleTable + v17;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v17 + 64), &LockHandle);
  v19 = 0LL;
  v20 = 0;
  if ( *((int *)v18 + 18) >= 0 )
  {
    v21 = v18 + 128;
    do
    {
      while ( *v21 )
        ;
      ++v20;
      v21 += 16;
    }
    while ( v20 <= *((_DWORD *)v18 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v17 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v17 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    v22 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v17 + 384);
    if ( !*(_QWORD *)(a1 + 488) )
      *(_QWORD *)(a1 + 488) = -1LL;
    if ( !RtlInsertEntryHashTable(v22, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472), *(_QWORD *)(a1 + 488), 0LL) )
    {
      v57 = WfpReportSysErrorAsNtStatus(v23, "RtlCreateHashTable", 3221225495LL);
      if ( v57 )
        WfpReportError(v57, "WfpHashtableInsert");
    }
    v24 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v17 + 384);
    if ( v24->NumEntries > 8 * v24->NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v24) && v24->NumEntries > 8 * v24->NonEmptyBuckets )
        ;
    }
    else if ( v24->NonEmptyBuckets < 25 * v24->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v24) && v24->NonEmptyBuckets < 25 * v24->TableSize / 0x64 )
        ;
    }
    v77 = a1 + 104;
    v74 = (volatile signed __int32 *)(a1 + 104);
    v25 = *(_BYTE *)(a1 + 109);
    do
      v26 = *v74;
    while ( (*v74 & 2) == 0
         && ((v26 & 1) != 0 || !v25 && (v26 & 0xFFFFFFFC) != 0)
         && v26 != _InterlockedCompareExchange(v74, *v74 & 3 ^ ((*v74 & 0xFFFFFFFC) + 4), *v74) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v77 = *(_QWORD *)(a1 + 496);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v58 = WfpReportSysErrorAsNtStatus(v28, "ExAllocatePoolWithTag", 3221225495LL);
    v19 = (unsigned int *)v58;
    if ( v58 )
      WfpReportError(v58, "WfpPoolAllocNonPaged");
  }
  if ( v19 )
    goto LABEL_112;
  memset(PoolWithTag, 0, 0x150uLL);
  if ( v67 == 2 )
  {
    v73 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    {
      *(_WORD *)(a1 + 384) = 48;
      KfdGetLayerCacheEpoch(48LL, a1 + 376);
      _InterlockedIncrement(&dword_1C01D08A0);
      goto LABEL_112;
    }
    v29 = v75;
    *((_QWORD *)PoolWithTag + 7) = &dword_1C01D089C;
    v74 = (volatile signed __int32 *)&unk_1C019F190;
    *((_QWORD *)PoolWithTag + 6) = &dword_1C01D08A0;
    v30 = 3LL;
    LODWORD(v85) = _byteswap_ulong(***(_DWORD ***)(v29 + 16));
    LODWORD(v83) = _byteswap_ulong(*v76);
  }
  else
  {
    LOWORD(v73) = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    {
      *(_WORD *)(a1 + 384) = 50;
      KfdGetLayerCacheEpoch(50LL, a1 + 376);
      _InterlockedIncrement(&dword_1C01D08C4);
      goto LABEL_112;
    }
    v29 = v75;
    *((_QWORD *)PoolWithTag + 7) = &dword_1C01D08C0;
    v30 = 11LL;
    *((_QWORD *)PoolWithTag + 6) = &dword_1C01D08C4;
    v74 = (volatile signed __int32 *)&unk_1C019F1E0;
    v31 = **(_QWORD **)(v29 + 16);
    v83 = v76;
    v85 = v31;
  }
  v32 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v82 = v30;
  v84 = v30;
  if ( v32 )
  {
    v33 = InitializeEndpointContextFromParentContext(a1, v30);
    LODWORD(v19) = v33;
    if ( v33 )
      goto LABEL_112;
  }
  if ( !*(_WORD *)(a1 + 42) )
  {
    v59 = WfpAleAuthorizePort(a1, v29, v70, *(unsigned __int16 *)(a1 + 40));
    if ( v59 )
    {
      LODWORD(v19) = WfpReportSysErrorAsNtStatus(v60, "WFP_ERROR_NONE", v59);
      goto LABEL_112;
    }
  }
  v34 = CheckConnectBypass(a1, v69, v90);
  LODWORD(v19) = v34;
  if ( v34 )
  {
LABEL_112:
    v15 = v72;
LABEL_113:
    v41 = v67;
    goto LABEL_54;
  }
  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a6 + 8LL) + 20LL) != a6[6] )
    IppValidatePath(a6);
  v35 = **(_QWORD **)(*(_QWORD *)a6 + 8LL) + 768LL;
  v36 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v38 = v36;
  v39 = ((*(_DWORD *)(v35 + 8) & LockArray_high) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v39 + v35));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v35) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v39 + v35));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v35, &v88);
    _InterlockedIncrement((volatile signed __int32 *)(v39 + v35));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
  }
  v40 = *((_QWORD *)v80 + 28);
  if ( v40 )
  {
    if ( *(_DWORD *)v40 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v40 + 32), 1);
    }
    else if ( *(_DWORD *)v40 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v40 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v35 + 8) & LockArray_high) + 1LL) << 6) + v35));
  KeLowerIrql(v38);
  if ( v40 )
  {
    v14 = *(_QWORD *)(v40 + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 144));
    v72 = v40;
  }
  else
  {
    v40 = v72;
  }
  v41 = v67;
  v19 = v76;
  *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
  *((_QWORD *)PoolWithTag + 4) = a8;
  *((_QWORD *)PoolWithTag + 27) = v75;
  *((_WORD *)PoolWithTag + 112) = v70;
  *((_DWORD *)PoolWithTag + 3) = 2;
  *((_QWORD *)PoolWithTag + 2) = a1;
  *((_WORD *)PoolWithTag + 104) = v67;
  if ( v67 == 2 )
    *(_DWORD *)(PoolWithTag + 226) = *v19;
  else
    *(_OWORD *)(PoolWithTag + 226) = *(_OWORD *)v19;
  v42 = v69;
  *((_QWORD *)PoolWithTag + 32) = v40;
  *((_WORD *)PoolWithTag + 121) = v42;
  *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
  *((_QWORD *)PoolWithTag + 31) = v14;
  PoolWithTag[72] = 1;
  v43 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v44 = (char *)endpointHandleTable + v43;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v43 + 64), &v89);
  v45 = 0;
  if ( *((int *)v44 + 18) >= 0 )
  {
    v46 = v44 + 128;
    do
    {
      while ( *v46 )
        ;
      ++v45;
      v46 += 16;
    }
    while ( v45 <= *((_DWORD *)v44 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v43 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v43 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert(
      (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v43 + 384),
      (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 472));
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v43 + 384));
    v80 = (_DWORD *)(a1 + 104);
    WfpAleIncrementWaitRefEx(a1 + 104, 1);
  }
  KeReleaseInStackQueuedSpinLock(&v89);
  v15 = v72;
  v47 = WfpAlepAuthorizeConnect(
          a1,
          (unsigned __int16)v73,
          (_DWORD)v74,
          v75,
          (__int64)&v84,
          v70,
          v71,
          *(_QWORD *)(*(_QWORD *)(v75 + 8) + 16LL),
          (__int64)v19,
          (__int64)&v82,
          v69,
          v72,
          v14,
          (__int64)PoolWithTag,
          LODWORD(v90[0]) == 4098,
          a9,
          v77,
          v86,
          (__int64)v68,
          a10,
          (__int64)v90);
  LODWORD(v19) = v47;
  if ( !v47 )
  {
    if ( v90[1] == 267455193LL )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
    }
    else if ( v90[1] == 267455184LL )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
    }
    _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
    v15 = v72;
  }
  do
  {
LABEL_54:
    v48 = (unsigned int)v19;
    if ( v68[0] )
    {
      v48 = 259;
      goto LABEL_78;
    }
    if ( (int)v19 < 0 )
    {
      v61 = &dword_1C01D089C;
      if ( v41 != 2 )
        v61 = &dword_1C01D08C0;
      _InterlockedIncrement(v61);
      LODWORD(v90[0]) = 4097;
      goto LABEL_134;
    }
    v49 = 0;
    if ( v14 )
    {
      v50 = *(_QWORD *)(v14 + 40);
      Context = 0LL;
      if ( *(_DWORD *)(v50 + 20) == 131 )
      {
        if ( v15 )
        {
          OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                 v14,
                                                 v75,
                                                 0,
                                                 v15,
                                                 (__int64)&Context,
                                                 0LL);
          v64 = Context;
          v65 = OutgoingPhysicalInterfaceForTunnel;
          if ( Context )
          {
            v49 = *((_DWORD *)Context + 12);
            IppDereferenceInterface(Context);
          }
          if ( v65 == -1073741802 || v65 == -1073741267 )
            IppResolveNeighbor(v15, 0LL, 1);
          if ( !v49 && *(_DWORD *)(*(_QWORD *)(v14 + 40) + 24LL) == 14 )
            v49 = WfpQueryForSingleProfile(v64, v63, 0LL);
        }
      }
      else
      {
        v49 = *(_DWORD *)(v14 + 48);
      }
      v77 = *(_QWORD *)(v14 + 16);
    }
    else
    {
      v77 = 0LL;
    }
    memset((void *)(a1 + 272), 0, 0x28uLL);
    *(_QWORD *)(a1 + 272) = v77;
    *(_WORD *)(a1 + 288) = 257;
    *(_DWORD *)(a1 + 300) = v49;
    v51 = *(_DWORD *)(a1 + 376);
    *(_BYTE *)(a1 + 296) |= 1u;
    v41 = v67;
    *(_DWORD *)(a1 + 304) = v51;
    v48 = (unsigned int)v19;
    if ( !v14 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x8000u);
LABEL_134:
      v15 = v72;
    }
    if ( (_DWORD)v19 == 259 )
      goto LABEL_78;
    v32 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v79 = 0LL;
    v78 = 0LL;
    if ( !v32 )
      break;
    v66 = InitializeEndpointContextFromParentContext(a1, v27);
    LODWORD(v19) = v66;
  }
  while ( v66 );
  if ( LODWORD(v90[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a1, &v79, &v78);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v73,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        *(_WORD *)(a1 + 40),
        v75,
        v70,
        (__int64)v76,
        v69,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        v79,
        v78,
        v90[2],
        v90[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v79, &v78);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v73,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
      *(_WORD *)(a1 + 40),
      v75,
      v70,
      (__int64)v76,
      v69,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
      v79,
      v78,
      v90[2],
      v90[0]);
  }
  if ( v14 )
  {
    if ( *(int *)(v14 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v14 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
    v15 = v72;
  }
  if ( v15 )
  {
    if ( *(_DWORD *)v15 == 1634496585 )
    {
      if ( *(_DWORD *)(v15 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v15);
      }
      else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v15 + 32)) )
      {
        IppCleanupLocalAddress(v15);
      }
    }
    else if ( *(_DWORD *)v15 == 1701736521 )
    {
      if ( *(_DWORD *)(v15 + 4) == 2 && (*(_BYTE *)(v15 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v15 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v72);
    }
  }
LABEL_78:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v48;
}

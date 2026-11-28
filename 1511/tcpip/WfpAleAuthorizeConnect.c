/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C001D06C
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     CheckConnectBypass @ 0x1C001B934 (CheckConnectBypass.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     CarReleaseCacheAwareReference @ 0x1C002A21C (CarReleaseCacheAwareReference.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C0057DA8 (WfpHashtableInsert.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleAuthorizePort @ 0x1C013D438 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C013DC3C (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C01449CC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0146B98 (WfpAleAuditEvent.c)
 *     IppValidatePath @ 0x1C0156A70 (IppValidatePath.c)
 *     WfpQueryForSingleProfile @ 0x1C0187AAC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        int a7,
        __int64 a8,
        KIRQL NewIrql,
        _SLIST_ENTRY *a10)
{
  __int64 v13; // r13
  __int64 v14; // rax
  int LockArray_high; // eax
  __int64 v16; // rbx
  char *v17; // rsi
  int v18; // edx
  _DWORD *v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v20; // rcx
  __int64 v21; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v22; // rbx
  char v23; // r9
  int v24; // edx
  unsigned __int8 *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  char *PoolWithTag; // r15
  __int64 v29; // rbx
  int v30; // edx
  __int64 v31; // rcx
  bool v32; // zf
  __int64 v33; // rsi
  KIRQL v34; // al
  unsigned int v35; // r14d
  KIRQL v36; // r12
  __int64 v37; // rbx
  __int64 v38; // rbx
  __int16 v39; // cx
  __int16 v40; // r12
  __int64 v41; // rbx
  char *v42; // rsi
  int v43; // edx
  _DWORD *v44; // rcx
  __int64 v45; // rsi
  __int64 v46; // rax
  int v47; // r12d
  unsigned int v48; // ebx
  __int64 v49; // rax
  int v50; // eax
  __int64 v52; // rax
  __int64 v53; // rax
  unsigned int v54; // eax
  __int64 v55; // rcx
  volatile signed __int32 *v56; // rax
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  __int64 v58; // r8
  char v60[8]; // [rsp+A2h] [rbp-7Eh] BYREF
  __int64 v61; // [rsp+B0h] [rbp-70h]
  int v62; // [rsp+B8h] [rbp-68h]
  int v63[2]; // [rsp+C0h] [rbp-60h]
  int v64[2]; // [rsp+C8h] [rbp-58h]
  __int64 v65; // [rsp+D0h] [rbp-50h]
  __int64 v66; // [rsp+D8h] [rbp-48h]
  __int64 v67; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v68; // [rsp+E8h] [rbp-38h] BYREF
  _DWORD *v69; // [rsp+F0h] [rbp-30h]
  PVOID Context; // [rsp+F8h] [rbp-28h] BYREF
  _SLIST_ENTRY v71; // [rsp+100h] [rbp-20h] BYREF
  __int64 v72; // [rsp+110h] [rbp-10h] BYREF
  __int64 v73; // [rsp+118h] [rbp-8h]
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+120h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+138h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+30h] BYREF
  __int64 v77[5]; // [rsp+168h] [rbp+48h] BYREF

  *(_QWORD *)v64 = a2;
  v65 = a4;
  *(_WORD *)&v60[2] = a5;
  v69 = a6;
  LOWORD(v62) = 0;
  LODWORD(v77[0]) = 0;
  memset(&v77[1], 0, 0x20uLL);
  v13 = 0LL;
  v61 = 0LL;
  if ( NewIrql )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( *(_DWORD *)(a1 + 640) == 1 || (v14 = *(_QWORD *)(a1 + 504)) != 0 && *(_DWORD *)(v14 + 640) == 1 )
    WfpAleValidateISCSIEndPoint(a1, a2, a4, a5);
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x100000u);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
  *(_WORD *)&v60[4] = *(_WORD *)(a1 + 40);
  v60[6] = *(_BYTE *)(a2 + 24);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v60[0] = 0;
  v16 = 384LL * (LockArray_high & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v17 = (char *)endpointHandleTable + v16;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v16 + 64), &LockHandle);
  v18 = 0;
  if ( *((int *)v17 + 18) >= 0 )
  {
    v19 = v17 + 128;
    do
    {
      while ( *v19 )
        ;
      ++v18;
      v19 += 16;
    }
    while ( v18 <= *((_DWORD *)v17 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v16 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v16 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    v20 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v16 + 384);
    if ( !*(_QWORD *)(a1 + 488) )
      *(_QWORD *)(a1 + 488) = -1LL;
    if ( !RtlInsertEntryHashTable(v20, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472), *(_QWORD *)(a1 + 488), 0LL) )
    {
      v52 = WfpReportSysErrorAsNtStatus(v21, "RtlCreateHashTable", 3221225495LL);
      if ( v52 )
        WfpReportError(v52, "WfpHashtableInsert");
    }
    v22 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v16 + 384);
    if ( v22->NumEntries > 8 * v22->NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v22) && v22->NumEntries > 8 * v22->NonEmptyBuckets )
        ;
    }
    else if ( v22->NonEmptyBuckets < 25 * v22->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v22) && v22->NonEmptyBuckets < 25 * v22->TableSize / 0x64 )
        ;
    }
    v66 = a1 + 104;
    *(_QWORD *)v63 = a1 + 104;
    v23 = *(_BYTE *)(a1 + 109);
    do
      v24 = **(_DWORD **)v63;
    while ( (**(_DWORD **)v63 & 2) == 0
         && ((v24 & 1) != 0 || !v23 && (v24 & 0xFFFFFFFC) != 0)
         && v24 != _InterlockedCompareExchange(
                     *(volatile signed __int32 **)v63,
                     **(_DWORD **)v63 & 3 ^ ((**(_DWORD **)v63 & 0xFFFFFFFC) + 4),
                     **(_DWORD **)v63) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v66 = *(_QWORD *)(a1 + 496);
  v25 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v53 = WfpReportSysErrorAsNtStatus(v27, "ExAllocatePoolWithTag", 3221225495LL);
    v25 = (unsigned __int8 *)v53;
    if ( v53 )
      WfpReportError(v53, "WfpPoolAllocNonPaged");
  }
  if ( v25 )
    goto LABEL_91;
  memset(PoolWithTag, 0, 0x150uLL);
  if ( *(_WORD *)&v60[4] == 2 )
  {
    v62 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    {
      *(_WORD *)(a1 + 384) = 48;
      KfdGetLayerCacheEpoch(48LL, a1 + 376);
      _InterlockedIncrement(&dword_1C01BF550);
      goto LABEL_91;
    }
    v29 = *(_QWORD *)v64;
    *((_QWORD *)PoolWithTag + 7) = &dword_1C01BF54C;
    *(_QWORD *)v63 = &unk_1C0189060;
    *((_QWORD *)PoolWithTag + 6) = &dword_1C01BF550;
    v30 = 3;
    *((_DWORD *)&v71.Next + 2) = _byteswap_ulong(***(_DWORD ***)(v29 + 16));
    LODWORD(v73) = _byteswap_ulong(*(_DWORD *)v65);
  }
  else
  {
    LOWORD(v62) = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    {
      *(_WORD *)(a1 + 384) = 50;
      KfdGetLayerCacheEpoch(50LL, a1 + 376);
      _InterlockedIncrement(&dword_1C01BF574);
      goto LABEL_91;
    }
    v29 = *(_QWORD *)v64;
    *((_QWORD *)PoolWithTag + 7) = &dword_1C01BF570;
    v30 = 11;
    *((_QWORD *)PoolWithTag + 6) = &dword_1C01BF574;
    *(_QWORD *)v63 = &unk_1C01890AE;
    v31 = **(_QWORD **)(v29 + 16);
    v73 = v65;
    *((_QWORD *)&v71.Next + 1) = v31;
  }
  v32 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  LODWORD(v72) = v30;
  LODWORD(v71.Next) = v30;
  if ( v32 )
  {
    v25 = (unsigned __int8 *)InitializeEndpointContextFromParentContext(a1);
    if ( v25 )
      goto LABEL_91;
  }
  if ( !*(_WORD *)(a1 + 42) )
  {
    v54 = WfpAleAuthorizePort(a1, v29, a3, *(unsigned __int16 *)(a1 + 40));
    if ( v54 )
    {
      LODWORD(v25) = WfpReportSysErrorAsNtStatus(v55, "WFP_ERROR_NONE", v54);
      goto LABEL_91;
    }
  }
  v25 = (unsigned __int8 *)CheckConnectBypass(a1, *(unsigned __int16 *)&v60[2], v77);
  if ( v25 )
  {
LABEL_91:
    v47 = 0;
LABEL_53:
    v45 = v61;
    goto LABEL_54;
  }
  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a6 + 8LL) + 4LL) != a6[6] )
    IppValidatePath(a6);
  v33 = **(_QWORD **)(*(_QWORD *)a6 + 8LL) + 768LL;
  v34 = KfRaiseIrql(2u);
  v35 = HIDWORD(KeGetPcr()[1].LockArray);
  v36 = v34;
  v37 = ((v35 & *(_DWORD *)(v33 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v37 + v33));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v33) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v37 + v33));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v33, &v74);
    _InterlockedIncrement((volatile signed __int32 *)(v37 + v33));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  }
  v38 = *((_QWORD *)v69 + 29);
  if ( v38 )
  {
    if ( *(_DWORD *)v38 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v38 + 32), 1LL);
    }
    else if ( *(_DWORD *)v38 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v38 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((v35 & *(_DWORD *)(v33 + 8)) + 1LL) << 6) + v33));
  KeLowerIrql(v36);
  if ( v38 )
  {
    v13 = *(_QWORD *)(v38 + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 144));
    v61 = v38;
  }
  else
  {
    v38 = v61;
  }
  v39 = *(_WORD *)&v60[4];
  v25 = (unsigned __int8 *)v65;
  *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
  *((_QWORD *)PoolWithTag + 4) = a8;
  *((_QWORD *)PoolWithTag + 27) = *(_QWORD *)v64;
  *((_WORD *)PoolWithTag + 112) = a3;
  *((_DWORD *)PoolWithTag + 3) = 2;
  *((_QWORD *)PoolWithTag + 2) = a1;
  *((_WORD *)PoolWithTag + 104) = v39;
  if ( v39 == 2 )
    *(_DWORD *)(PoolWithTag + 226) = *(_DWORD *)v25;
  else
    *(_OWORD *)(PoolWithTag + 226) = *(_OWORD *)v25;
  v40 = *(_WORD *)&v60[2];
  *((_QWORD *)PoolWithTag + 32) = v38;
  *((_WORD *)PoolWithTag + 121) = v40;
  *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
  *((_QWORD *)PoolWithTag + 31) = v13;
  PoolWithTag[72] = 1;
  v41 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v42 = (char *)endpointHandleTable + v41;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v41 + 64), &v75);
  v43 = 0;
  if ( *((int *)v42 + 18) >= 0 )
  {
    v44 = v42 + 128;
    do
    {
      while ( *v44 )
        ;
      ++v43;
      v44 += 16;
    }
    while ( v43 <= *((_DWORD *)v42 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v41 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v41 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert((char *)endpointHandleTable + v41 + 384, a1 + 472);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v41 + 384));
    v69 = (_DWORD *)(a1 + 104);
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&v75);
  v45 = v61;
  v46 = WfpAlepAuthorizeConnect(
          a1,
          v62,
          *(unsigned __int16 **)v63,
          *(__int64 *)v64,
          &v71,
          a3,
          v60[6],
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v64 + 8LL) + 16LL),
          v25,
          (int *)&v72,
          v40,
          v61,
          v13,
          (_SLIST_ENTRY *)PoolWithTag,
          LODWORD(v77[0]) == 4098,
          NewIrql,
          (_SLIST_ENTRY *)v66,
          v60,
          a10,
          (__int64)v77);
  v47 = 0;
  LODWORD(v25) = v46;
  if ( !v46 )
  {
    if ( v77[1] == 267455193 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
    }
    else if ( v77[1] == 267455184 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
    }
    _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
    goto LABEL_53;
  }
  do
  {
LABEL_54:
    v48 = (unsigned int)v25;
    if ( v60[0] )
    {
      v48 = 259;
      goto LABEL_76;
    }
    if ( (int)v25 < 0 )
    {
      v56 = &dword_1C01BF54C;
      if ( *(_WORD *)&v60[4] != 2 )
        v56 = &dword_1C01BF570;
      _InterlockedIncrement(v56);
      LODWORD(v77[0]) = 4097;
      goto LABEL_88;
    }
    if ( v13 )
    {
      v49 = *(_QWORD *)(v13 + 40);
      Context = 0LL;
      if ( *(_DWORD *)(v49 + 20) == 131 )
      {
        if ( v45 )
        {
          OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                 v13,
                                                 v64[0],
                                                 0,
                                                 v45,
                                                 (__int64)&Context,
                                                 0LL);
          if ( Context )
          {
            v47 = *((_DWORD *)Context + 12);
            IppDereferenceInterface(Context);
          }
          if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
          {
            LOBYTE(v58) = 1;
            IppResolveNeighbor(v45, 0LL, v58);
          }
          if ( !v47 && *(_DWORD *)(*(_QWORD *)(v13 + 40) + 24LL) == 14 )
            v47 = WfpQueryForSingleProfile();
        }
      }
      else
      {
        v47 = *(_DWORD *)(v13 + 48);
      }
      v66 = *(_QWORD *)(v13 + 16);
    }
    else
    {
      v66 = 0LL;
    }
    memset((void *)(a1 + 272), 0, 0x28uLL);
    *(_QWORD *)(a1 + 272) = v66;
    *(_WORD *)(a1 + 288) = 257;
    *(_DWORD *)(a1 + 300) = v47;
    v47 = 0;
    v50 = *(_DWORD *)(a1 + 376);
    *(_BYTE *)(a1 + 296) |= 1u;
    *(_DWORD *)(a1 + 304) = v50;
    v48 = (unsigned int)v25;
    if ( !v13 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x8000u);
LABEL_88:
      v45 = v61;
    }
    if ( (_DWORD)v25 == 259 )
      goto LABEL_76;
    v32 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v68 = 0LL;
    v67 = 0LL;
    if ( !v32 )
      break;
    v25 = (unsigned __int8 *)InitializeEndpointContextFromParentContext(a1);
  }
  while ( v25 );
  if ( LODWORD(v77[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a1, &v68, &v67);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v62,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        *(_WORD *)(a1 + 40),
        *(__int64 *)v64,
        a3,
        v65,
        *(__int16 *)&v60[2],
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        v68,
        v67,
        v77[2],
        v77[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v68, &v67);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v62,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
      *(_WORD *)(a1 + 40),
      *(__int64 *)v64,
      a3,
      v65,
      *(__int16 *)&v60[2],
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
      v68,
      v67,
      v77[2],
      v77[0]);
  }
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v13 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
    v45 = v61;
  }
  if ( v45 )
  {
    if ( *(_DWORD *)v45 == 1634496585 )
    {
      if ( *(_DWORD *)(v45 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v45);
      }
      else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v45 + 32)) )
      {
        IppCleanupLocalAddress(v45);
      }
    }
    else if ( *(_DWORD *)v45 == 1701736521 )
    {
      if ( *(_DWORD *)(v45 + 4) == 2 && (*(_BYTE *)(v45 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v45 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 328LL) + 56LL));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v61, v26);
    }
  }
LABEL_76:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v48;
}

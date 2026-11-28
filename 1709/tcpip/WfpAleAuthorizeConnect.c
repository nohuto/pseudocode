/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C0087A84
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     CheckConnectBypass @ 0x1C009542C (CheckConnectBypass.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C014C300 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleAuthorizePort @ 0x1C014E98C (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C014F52C (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C014F71C (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0157C3C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C015A088 (WfpAleAuditEvent.c)
 *     IppValidatePath @ 0x1C016C3F8 (IppValidatePath.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  __int64 v11; // r12
  char *PoolWithTag; // r14
  __int64 v15; // r13
  __int64 v16; // rax
  unsigned __int16 v17; // cx
  int LockArray_high; // eax
  __int64 v19; // rbx
  char *v20; // rsi
  int v21; // edx
  _DWORD *v22; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v23; // rcx
  __int64 v24; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v25; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v28; // r9
  unsigned __int32 v29; // edx
  __int64 v30; // rsi
  __int64 v31; // rcx
  int v32; // edx
  bool v33; // zf
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // r9
  _QWORD *v37; // rcx
  __int64 v38; // rsi
  KIRQL v39; // al
  unsigned int v40; // r15d
  KIRQL v41; // r12
  __int64 v42; // rbx
  __int64 v43; // rbx
  unsigned __int16 v44; // cx
  unsigned int *v45; // r15
  unsigned __int16 v46; // ax
  unsigned __int16 v47; // ax
  __int64 v48; // rbx
  char *v49; // rsi
  int v50; // edx
  _DWORD *v51; // rcx
  __int64 v52; // rax
  unsigned int v53; // ebx
  int v54; // r15d
  __int64 v55; // rax
  __int64 v56; // r12
  int v57; // eax
  __int64 v58; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 v65; // rdx
  unsigned int *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // eax
  __int64 v72; // rcx
  volatile signed __int32 *v73; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v75; // rdx
  PVOID v76; // rcx
  int v77; // ebx
  __int64 v78; // [rsp+28h] [rbp-F8h]
  __int64 v79; // [rsp+30h] [rbp-F0h]
  char v80[2]; // [rsp+A0h] [rbp-80h] BYREF
  unsigned __int16 v81; // [rsp+A2h] [rbp-7Eh]
  unsigned __int16 v82; // [rsp+A4h] [rbp-7Ch]
  char v83; // [rsp+A6h] [rbp-7Ah]
  unsigned __int16 v84; // [rsp+A8h] [rbp-78h]
  unsigned __int16 *v85; // [rsp+B0h] [rbp-70h]
  int v86; // [rsp+B8h] [rbp-68h]
  __int64 v87; // [rsp+C0h] [rbp-60h]
  unsigned int *v88; // [rsp+C8h] [rbp-58h]
  __int64 v89; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v90; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v91; // [rsp+E0h] [rbp-40h]
  _DWORD *v92; // [rsp+E8h] [rbp-38h]
  PVOID Context; // [rsp+F0h] [rbp-30h] BYREF
  int v94; // [rsp+F8h] [rbp-28h] BYREF
  unsigned int *v95; // [rsp+100h] [rbp-20h]
  _SLIST_ENTRY v96; // [rsp+108h] [rbp-18h] BYREF
  __int64 v97; // [rsp+118h] [rbp-8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v99; // [rsp+138h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+150h] [rbp+30h] BYREF
  _QWORD v101[5]; // [rsp+168h] [rbp+48h] BYREF

  v11 = a2;
  v81 = a5;
  v82 = a3;
  v91 = a2;
  PoolWithTag = 0LL;
  v88 = a4;
  v92 = a6;
  v80[0] = 0;
  LOWORD(v86) = 0;
  LODWORD(v101[0]) = 0;
  memset(&v101[1], 0, 0x20uLL);
  v15 = 0LL;
  v87 = 0LL;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( *(_DWORD *)(a1 + 688) == 1 || (v16 = *(_QWORD *)(a1 + 552)) != 0 && *(_DWORD *)(v16 + 688) == 1 )
    WfpAleValidateISCSIEndPoint(a1, v11, a4, v81);
  v17 = *(_WORD *)(a1 + 40);
  v84 = v17;
  if ( a11 )
  {
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(a1 + 432));
      v64 = 4LL;
      v65 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 56);
      if ( *(_WORD *)(OriginalRedirectRecordInList + 56) == 23 )
        v64 = v63;
      v66 = (unsigned int *)(OriginalRedirectRecordInList + v64 + 56);
    }
    else
    {
      v65 = v17;
      v66 = a4;
    }
    v67 = WfpAleValidateRemoteAddressAndProxyInRecord(v66, v65, a11);
    LODWORD(v30) = v67;
    if ( v67 )
      goto LABEL_54;
    if ( !*(_QWORD *)(a1 + 728) )
    {
      NetioNrtReferenceRecord(a11, v68, 0LL);
      *(_QWORD *)(a1 + 728) = a11;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x100000u);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
  v83 = *(_BYTE *)(v11 + 24);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v80[0] = 0;
  v19 = 384LL * (LockArray_high & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v20 = (char *)endpointHandleTable + v19;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v19 + 64), &LockHandle);
  v21 = 0;
  if ( *((int *)v20 + 18) >= 0 )
  {
    v22 = v20 + 128;
    do
    {
      while ( *v22 )
        ;
      ++v21;
      v22 += 16;
    }
    while ( v21 <= *((_DWORD *)v20 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v19 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v19 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v23 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v19 + 384);
    if ( !*(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = -1LL;
    if ( !RtlInsertEntryHashTable(v23, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), *(_QWORD *)(a1 + 536), 0LL) )
    {
      v69 = WfpReportSysErrorAsNtStatus(v24, (int)"RtlCreateHashTable", -1073741801);
      if ( v69 )
        WfpReportError(v69, "WfpHashtableInsert");
    }
    v25 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v19 + 384);
    TableSize = v25->TableSize;
    NumEntries = v25->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v25) && NumEntries > 3 * v25->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v25) && NumEntries < v25->TableSize )
        ;
    }
    v85 = (unsigned __int16 *)(a1 + 104);
    v28 = *(_BYTE *)(a1 + 109);
    do
      v29 = *(_DWORD *)v85;
    while ( (*(_DWORD *)v85 & 2) == 0
         && ((v29 & 1) != 0 || !v28 && v29 >= 4)
         && v29 != _InterlockedCompareExchange((volatile signed __int32 *)v85, v29 + 4, v29) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v97 = *(_QWORD *)(a1 + 544);
  v30 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v70 = WfpReportSysErrorAsNtStatus(v31, (int)"ExAllocatePoolWithTag", -1073741801);
    v30 = v70;
    if ( v70 )
      WfpReportError(v70, "WfpPoolAllocNonPaged");
  }
  if ( !v30 )
  {
    memset(PoolWithTag, 0, 0x150uLL);
    if ( v84 == 2 )
    {
      v86 = 48;
      if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
      {
        *(_WORD *)(a1 + 400) = 48;
        KfdGetLayerCacheEpoch(48LL, a1 + 376);
        _InterlockedIncrement(&dword_1C01F7AC0);
        goto LABEL_54;
      }
      *((_QWORD *)PoolWithTag + 7) = &dword_1C01F7ABC;
      v85 = (unsigned __int16 *)&unk_1C01BDDC0;
      *((_QWORD *)PoolWithTag + 6) = &dword_1C01F7AC0;
      v32 = 3;
      *((_DWORD *)&v96.Next + 2) = _byteswap_ulong(***(_DWORD ***)(v11 + 16));
      LODWORD(v95) = _byteswap_ulong(*v88);
    }
    else
    {
      LOWORD(v86) = 50;
      if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
      {
        *(_WORD *)(a1 + 400) = 50;
        KfdGetLayerCacheEpoch(50LL, a1 + 376);
        _InterlockedIncrement(&dword_1C01F7AE4);
        goto LABEL_54;
      }
      v32 = 11;
      *((_QWORD *)PoolWithTag + 7) = &dword_1C01F7AE0;
      *((_QWORD *)PoolWithTag + 6) = &dword_1C01F7AE4;
      v85 = (unsigned __int16 *)&unk_1C01BDE1A;
      v60 = **(_QWORD **)(v11 + 16);
      v95 = v88;
      *((_QWORD *)&v96.Next + 1) = v60;
    }
    v33 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v94 = v32;
    LODWORD(v96.Next) = v32;
    if ( !v33 || (v34 = InitializeEndpointContextFromParentContext(a1), LODWORD(v30) = v34, !v34) )
    {
      if ( *(_WORD *)(a1 + 42)
        || (v79 = 0LL, v78 = 0LL, (v71 = WfpAleAuthorizePort(a1, v11, v82, *(unsigned __int16 *)(a1 + 40))) == 0) )
      {
        v35 = CheckConnectBypass(a1, v81, v101);
        LODWORD(v30) = v35;
        if ( !v35 )
        {
          v37 = *(_QWORD **)(*(_QWORD *)a6 + 8LL);
          if ( *(_DWORD *)(*v37 + 20LL) != a6[6] )
            IppValidatePath(a6, *v37, 0LL, v36);
          v38 = **(_QWORD **)(*(_QWORD *)a6 + 8LL) + 768LL;
          v39 = KfRaiseIrql(2u);
          v40 = HIDWORD(KeGetPcr()[1].LockArray);
          v41 = v39;
          v42 = ((v40 & *(_DWORD *)(v38 + 8)) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)(v42 + v38));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v42 + v38));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v99);
            _InterlockedIncrement((volatile signed __int32 *)(v42 + v38));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v99);
          }
          v43 = *((_QWORD *)v92 + 28);
          if ( v43 )
          {
            if ( *(_DWORD *)v43 == 1634496585 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v43 + 32), 1LL);
            }
            else if ( *(_DWORD *)v43 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v43 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((v40 & *(_DWORD *)(v38 + 8)) + 1LL) << 6) + v38));
          KeLowerIrql(v41);
          if ( v43 )
          {
            v15 = *(_QWORD *)(v43 + 8);
            _InterlockedIncrement((volatile signed __int32 *)(v15 + 144));
            v87 = v43;
          }
          else
          {
            v43 = v87;
          }
          v11 = v91;
          v44 = v82;
          v45 = v88;
          *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
          *((_QWORD *)PoolWithTag + 4) = a8;
          v46 = v84;
          *((_DWORD *)PoolWithTag + 3) = 2;
          *((_QWORD *)PoolWithTag + 2) = a1;
          *((_WORD *)PoolWithTag + 104) = v46;
          *((_QWORD *)PoolWithTag + 27) = v11;
          *((_WORD *)PoolWithTag + 112) = v44;
          if ( v46 == 2 )
            *(_DWORD *)(PoolWithTag + 226) = *v45;
          else
            *(_OWORD *)(PoolWithTag + 226) = *(_OWORD *)v45;
          v47 = v81;
          *((_QWORD *)PoolWithTag + 32) = v43;
          *((_WORD *)PoolWithTag + 121) = v47;
          *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
          *((_QWORD *)PoolWithTag + 31) = v15;
          PoolWithTag[72] = 1;
          v48 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
          v49 = (char *)endpointHandleTable + v48;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v48 + 64), &v100);
          v50 = 0;
          if ( *((int *)v49 + 18) >= 0 )
          {
            v51 = v49 + 128;
            do
            {
              while ( *v51 )
                ;
              ++v50;
              v51 += 16;
            }
            while ( v50 <= *((_DWORD *)v49 + 18) );
          }
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(a1 + 544),
                  *(_QWORD *)((char *)endpointHandleTable + v48 + 424),
                  0LL) )
          {
            *(_QWORD *)((char *)endpointHandleTable + v48 + 424) += *(unsigned int *)endpointHandleTable;
            *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
            WfpHashtableInsert((char *)endpointHandleTable + v48 + 384, a1 + 520);
            WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v48 + 384));
            v92 = (_DWORD *)(a1 + 104);
            WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
          }
          KeReleaseInStackQueuedSpinLock(&v100);
          LOBYTE(v79) = v83;
          LOWORD(v78) = v82;
          v52 = WfpAlepAuthorizeConnect(
                  a1,
                  v86,
                  v85,
                  v11,
                  &v96,
                  v78,
                  v79,
                  *(_QWORD *)(*(_QWORD *)(v11 + 8) + 16LL),
                  v45,
                  &v94,
                  v81,
                  v87,
                  v15,
                  PoolWithTag,
                  LODWORD(v101[0]) == 4098,
                  a9,
                  v97,
                  v80,
                  a10,
                  v101);
          LODWORD(v30) = v52;
          if ( !v52 )
          {
            if ( v101[1] == 267455193LL )
            {
              _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
            }
            else if ( v101[1] == 267455184LL )
            {
              _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
            }
            _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
          }
        }
      }
      else
      {
        LODWORD(v30) = WfpReportSysErrorAsNtStatus(v72, (int)"WFP_ERROR_NONE", v71);
      }
    }
  }
  do
  {
LABEL_54:
    v53 = v30;
    if ( v80[0] )
    {
      v53 = 259;
      goto LABEL_78;
    }
    if ( (int)v30 < 0 )
    {
      v73 = &dword_1C01F7ABC;
      if ( v84 != 2 )
        v73 = &dword_1C01F7AE0;
      _InterlockedIncrement(v73);
      LODWORD(v101[0]) = 4097;
    }
    else
    {
      v54 = 0;
      if ( v15 )
      {
        v55 = *(_QWORD *)(v15 + 40);
        Context = 0LL;
        if ( *(_DWORD *)(v55 + 20) == 131 )
        {
          if ( v87 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v11,
                                                   0,
                                                   v87,
                                                   (__int64)&Context,
                                                   0LL);
            v76 = Context;
            v77 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v54 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v77 == -1073741802 || v77 == -1073741267 )
              IppResolveNeighbor(v87, 0LL, 1, 0);
            if ( !v54 && *(_DWORD *)(*(_QWORD *)(v15 + 40) + 24LL) == 14 )
              v54 = WfpQueryForSingleProfile(v76, v75, 0LL);
          }
        }
        else
        {
          v54 = *(_DWORD *)(v15 + 48);
        }
        v56 = *(_QWORD *)(v15 + 16);
      }
      else
      {
        v56 = 0LL;
      }
      memset((void *)(a1 + 272), 0, 0x28uLL);
      *(_QWORD *)(a1 + 272) = v56;
      *(_WORD *)(a1 + 288) = 257;
      *(_DWORD *)(a1 + 300) = v54;
      v57 = *(_DWORD *)(a1 + 376);
      *(_BYTE *)(a1 + 296) |= 1u;
      *(_DWORD *)(a1 + 304) = v57;
      v53 = v30;
      if ( !v15 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x8000u);
    }
    if ( (_DWORD)v30 == 259 )
      goto LABEL_78;
    v33 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v90 = 0LL;
    v89 = 0LL;
    if ( !v33 )
      break;
    v61 = InitializeEndpointContextFromParentContext(a1);
    LODWORD(v11) = v91;
    LODWORD(v30) = v61;
  }
  while ( v61 );
  if ( LODWORD(v101[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a1, &v90, &v89);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v86,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        v91,
        v82,
        (__int64)v88,
        v81,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v90,
        v89,
        v101[2],
        v101[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v90, &v89);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v86,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      *(_WORD *)(a1 + 40),
      v91,
      v82,
      (__int64)v88,
      v81,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v90,
      v89,
      v101[2],
      v101[0]);
  }
  if ( v15 )
  {
    if ( *(int *)(v15 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v15 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
  }
  v58 = v87;
  if ( v87 )
  {
    if ( *(_DWORD *)v87 == 1634496585 )
    {
      IppDereferenceLocalAddress(v87);
    }
    else if ( *(_DWORD *)v87 == 1701736521 )
    {
      if ( *(_DWORD *)(v87 + 4) == 2 && (*(_BYTE *)(v87 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v87 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v58 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v87);
    }
  }
LABEL_78:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v53;
}

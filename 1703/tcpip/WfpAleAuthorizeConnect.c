/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C00419A8
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     CheckConnectBypass @ 0x1C0044DAC (CheckConnectBypass.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0142580 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleAuthorizePort @ 0x1C0144CAC (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01457CC (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C01459BC (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C014D1E8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C014FF8C (WfpAleAuditEvent.c)
 *     IppValidatePath @ 0x1C0163B08 (IppValidatePath.c)
 *     WfpQueryForSingleProfile @ 0x1C01A136C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  char v26; // r9
  volatile signed __int32 v27; // edx
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rsi
  KIRQL v35; // al
  unsigned int v36; // r15d
  KIRQL v37; // r12
  __int64 v38; // rbx
  __int64 v39; // rbx
  unsigned __int16 v40; // cx
  unsigned int *v41; // r15
  unsigned __int16 v42; // ax
  unsigned __int16 v43; // ax
  __int64 v44; // rbx
  char *v45; // rsi
  int v46; // edx
  _DWORD *v47; // rcx
  __int64 v48; // rax
  unsigned int v49; // ebx
  int v50; // r15d
  __int64 v51; // rax
  __int64 v52; // r12
  int v53; // eax
  bool v54; // zf
  __int64 v55; // rdx
  unsigned int **v57; // rax
  volatile signed __int32 *v58; // rax
  __int64 v59; // rax
  __int64 OriginalRedirectRecordInList; // rax
  unsigned int *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rax
  unsigned int v67; // eax
  __int64 v68; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v70; // rdx
  __int64 v71; // r8
  PVOID v72; // rcx
  int v73; // ebx
  _BYTE v74[2]; // [rsp+A0h] [rbp-80h] BYREF
  unsigned __int16 v75; // [rsp+A2h] [rbp-7Eh]
  unsigned __int16 v76; // [rsp+A4h] [rbp-7Ch]
  char v77; // [rsp+A6h] [rbp-7Ah]
  unsigned __int16 v78; // [rsp+A8h] [rbp-78h]
  volatile signed __int32 *v79; // [rsp+B0h] [rbp-70h]
  int v80; // [rsp+B8h] [rbp-68h]
  __int64 v81; // [rsp+C0h] [rbp-60h]
  unsigned int *v82; // [rsp+C8h] [rbp-58h]
  __int64 v83; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v84; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v85; // [rsp+E0h] [rbp-40h]
  _DWORD *v86; // [rsp+E8h] [rbp-38h]
  PVOID Context; // [rsp+F0h] [rbp-30h] BYREF
  int v88; // [rsp+F8h] [rbp-28h] BYREF
  unsigned int *v89; // [rsp+100h] [rbp-20h]
  int v90; // [rsp+108h] [rbp-18h] BYREF
  __int64 v91; // [rsp+110h] [rbp-10h]
  __int64 v92; // [rsp+118h] [rbp-8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v94; // [rsp+138h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v95; // [rsp+150h] [rbp+30h] BYREF
  _QWORD v96[5]; // [rsp+168h] [rbp+48h] BYREF

  v11 = a2;
  v75 = a5;
  v76 = a3;
  v85 = a2;
  PoolWithTag = 0LL;
  v82 = a4;
  v86 = a6;
  v74[0] = 0;
  LOWORD(v80) = 0;
  LODWORD(v96[0]) = 0;
  memset(&v96[1], 0, 0x20uLL);
  v15 = 0LL;
  v81 = 0LL;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( *(_DWORD *)(a1 + 688) == 1 || (v16 = *(_QWORD *)(a1 + 552)) != 0 && *(_DWORD *)(v16 + 688) == 1 )
    WfpAleValidateISCSIEndPoint(a1, v11, a4, v75);
  v17 = *(_WORD *)(a1 + 40);
  v78 = v17;
  if ( a11 )
  {
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(a1 + 432));
      v61 = (unsigned int *)(OriginalRedirectRecordInList + 64);
      if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != 23 )
        v61 = (unsigned int *)(OriginalRedirectRecordInList + 60);
      v62 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 56);
    }
    else
    {
      v62 = v17;
      v61 = a4;
    }
    v63 = WfpAleValidateRemoteAddressAndProxyInRecord(v61, v62, a11);
    LODWORD(v28) = v63;
    if ( v63 )
      goto LABEL_54;
    if ( !*(_QWORD *)(a1 + 728) )
    {
      NetioNrtReferenceRecord(a11, v64, 0LL);
      *(_QWORD *)(a1 + 728) = a11;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x100000u);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
  v77 = *(_BYTE *)(v11 + 24);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v74[0] = 0;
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
      v65 = WfpReportSysErrorAsNtStatus(v24, "RtlCreateHashTable", 3221225495LL);
      if ( v65 )
        WfpReportError(v65, "WfpHashtableInsert");
    }
    v25 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v19 + 384);
    if ( v25->NumEntries > 8 * v25->NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v25) && v25->NumEntries > 8 * v25->NonEmptyBuckets )
        ;
    }
    else if ( v25->NonEmptyBuckets < 25 * v25->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v25) && v25->NonEmptyBuckets < 25 * v25->TableSize / 0x64 )
        ;
    }
    v79 = (volatile signed __int32 *)(a1 + 104);
    v26 = *(_BYTE *)(a1 + 109);
    do
      v27 = *v79;
    while ( (*v79 & 2) == 0
         && ((v27 & 1) != 0 || !v26 && (v27 & 0xFFFFFFFC) != 0)
         && v27 != _InterlockedCompareExchange(v79, *v79 & 3 ^ ((*v79 & 0xFFFFFFFC) + 4), *v79) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v92 = *(_QWORD *)(a1 + 544);
  v28 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v66 = WfpReportSysErrorAsNtStatus(v29, "ExAllocatePoolWithTag", 3221225495LL);
    v28 = v66;
    if ( v66 )
      WfpReportError(v66, "WfpPoolAllocNonPaged");
  }
  if ( !v28 )
  {
    memset(PoolWithTag, 0, 0x150uLL);
    if ( v78 == 2 )
    {
      v80 = 48;
      if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
      {
        *(_WORD *)(a1 + 400) = 48;
        KfdGetLayerCacheEpoch(48LL, a1 + 376, 0LL);
        _InterlockedIncrement(&dword_1C01E5A30);
        goto LABEL_54;
      }
      *((_QWORD *)PoolWithTag + 7) = &dword_1C01E5A2C;
      v79 = (volatile signed __int32 *)&unk_1C01A9910;
      *((_QWORD *)PoolWithTag + 6) = &dword_1C01E5A30;
      v57 = *(unsigned int ***)(v11 + 16);
      v90 = 3;
      v88 = 3;
      LODWORD(v91) = _byteswap_ulong(**v57);
      LODWORD(v89) = _byteswap_ulong(*v82);
    }
    else
    {
      LOWORD(v80) = 50;
      if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
      {
        *(_WORD *)(a1 + 400) = 50;
        KfdGetLayerCacheEpoch(50LL, a1 + 376, 0LL);
        _InterlockedIncrement(&dword_1C01E5A54);
        goto LABEL_54;
      }
      *((_QWORD *)PoolWithTag + 7) = &dword_1C01E5A50;
      *((_QWORD *)PoolWithTag + 6) = &dword_1C01E5A54;
      v79 = (volatile signed __int32 *)&unk_1C01A996A;
      v30 = *(__int64 **)(v11 + 16);
      v90 = 11;
      v88 = 11;
      v31 = *v30;
      v89 = v82;
      v91 = v31;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0
      || (v32 = InitializeEndpointContextFromParentContext(a1), LODWORD(v28) = v32, !v32) )
    {
      if ( *(_WORD *)(a1 + 42) || (v67 = WfpAleAuthorizePort(a1, v11, v76, *(unsigned __int16 *)(a1 + 40))) == 0 )
      {
        v33 = CheckConnectBypass(a1, v75, v96);
        LODWORD(v28) = v33;
        if ( !v33 )
        {
          if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a6 + 8LL) + 20LL) != a6[6] )
            IppValidatePath(a6);
          v34 = **(_QWORD **)(*(_QWORD *)a6 + 8LL) + 768LL;
          v35 = KfRaiseIrql(2u);
          v36 = HIDWORD(KeGetPcr()[1].LockArray);
          v37 = v35;
          v38 = ((v36 & *(_DWORD *)(v34 + 8)) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)(v38 + v34));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v34) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v38 + v34));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34, &v94);
            _InterlockedIncrement((volatile signed __int32 *)(v38 + v34));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
          }
          v39 = *((_QWORD *)v86 + 28);
          if ( v39 )
          {
            if ( *(_DWORD *)v39 == 1634496585 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v39 + 32), 1LL);
            }
            else if ( *(_DWORD *)v39 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v39 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((v36 & *(_DWORD *)(v34 + 8)) + 1LL) << 6) + v34));
          KeLowerIrql(v37);
          if ( v39 )
          {
            v15 = *(_QWORD *)(v39 + 8);
            _InterlockedIncrement((volatile signed __int32 *)(v15 + 144));
            v81 = v39;
          }
          else
          {
            v39 = v81;
          }
          v11 = v85;
          v40 = v76;
          v41 = v82;
          *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
          *((_QWORD *)PoolWithTag + 4) = a8;
          v42 = v78;
          *((_DWORD *)PoolWithTag + 3) = 2;
          *((_QWORD *)PoolWithTag + 2) = a1;
          *((_WORD *)PoolWithTag + 104) = v42;
          *((_QWORD *)PoolWithTag + 27) = v11;
          *((_WORD *)PoolWithTag + 112) = v40;
          if ( v42 == 2 )
            *(_DWORD *)(PoolWithTag + 226) = *v41;
          else
            *(_OWORD *)(PoolWithTag + 226) = *(_OWORD *)v41;
          v43 = v75;
          *((_QWORD *)PoolWithTag + 32) = v39;
          *((_WORD *)PoolWithTag + 121) = v43;
          *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
          *((_QWORD *)PoolWithTag + 31) = v15;
          PoolWithTag[72] = 1;
          v44 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
          v45 = (char *)endpointHandleTable + v44;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v44 + 64), &v95);
          v46 = 0;
          if ( *((int *)v45 + 18) >= 0 )
          {
            v47 = v45 + 128;
            do
            {
              while ( *v47 )
                ;
              ++v46;
              v47 += 16;
            }
            while ( v46 <= *((_DWORD *)v45 + 18) );
          }
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(a1 + 544),
                  *(_QWORD *)((char *)endpointHandleTable + v44 + 424),
                  0LL) )
          {
            *(_QWORD *)((char *)endpointHandleTable + v44 + 424) += *(unsigned int *)endpointHandleTable;
            *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
            WfpHashtableInsert((char *)endpointHandleTable + v44 + 384, a1 + 520);
            WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v44 + 384));
            v86 = (_DWORD *)(a1 + 104);
            WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
          }
          KeReleaseInStackQueuedSpinLock(&v95);
          v48 = WfpAlepAuthorizeConnect(
                  a1,
                  (unsigned __int16)v80,
                  (_DWORD)v79,
                  v11,
                  (__int64)&v90,
                  v76,
                  v77,
                  *(_QWORD *)(*(_QWORD *)(v11 + 8) + 16LL),
                  (__int64)v41,
                  (__int64)&v88,
                  v75,
                  v81,
                  v15,
                  (__int64)PoolWithTag,
                  LODWORD(v96[0]) == 4098,
                  a9,
                  v92,
                  (__int64)v74,
                  a10,
                  (__int64)v96);
          LODWORD(v28) = v48;
          if ( !v48 )
          {
            if ( v96[1] == 267455193LL )
            {
              _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
            }
            else if ( v96[1] == 267455184LL )
            {
              _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
            }
            _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
          }
        }
      }
      else
      {
        LODWORD(v28) = WfpReportSysErrorAsNtStatus(v68, "WFP_ERROR_NONE", v67);
      }
    }
  }
  do
  {
LABEL_54:
    v49 = v28;
    if ( v74[0] )
    {
      v49 = 259;
      goto LABEL_78;
    }
    if ( (int)v28 < 0 )
    {
      v58 = &dword_1C01E5A2C;
      if ( v78 != 2 )
        v58 = &dword_1C01E5A50;
      _InterlockedIncrement(v58);
      LODWORD(v96[0]) = 4097;
    }
    else
    {
      v50 = 0;
      if ( v15 )
      {
        v51 = *(_QWORD *)(v15 + 40);
        Context = 0LL;
        if ( *(_DWORD *)(v51 + 20) == 131 )
        {
          if ( v81 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v11,
                                                   0,
                                                   v81,
                                                   (__int64)&Context,
                                                   0LL);
            v72 = Context;
            v73 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v50 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v73 == -1073741802 || v73 == -1073741267 )
            {
              LOBYTE(v71) = 1;
              IppResolveNeighbor(v81, 0LL, v71, 0LL);
            }
            if ( !v50 && *(_DWORD *)(*(_QWORD *)(v15 + 40) + 24LL) == 14 )
              v50 = WfpQueryForSingleProfile(v72, v70, 0LL);
          }
        }
        else
        {
          v50 = *(_DWORD *)(v15 + 48);
        }
        v52 = *(_QWORD *)(v15 + 16);
      }
      else
      {
        v52 = 0LL;
      }
      memset((void *)(a1 + 272), 0, 0x28uLL);
      *(_QWORD *)(a1 + 272) = v52;
      *(_WORD *)(a1 + 288) = 257;
      *(_DWORD *)(a1 + 300) = v50;
      v53 = *(_DWORD *)(a1 + 376);
      *(_BYTE *)(a1 + 296) |= 1u;
      *(_DWORD *)(a1 + 304) = v53;
      v49 = v28;
      if ( !v15 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x8000u);
    }
    if ( (_DWORD)v28 == 259 )
      goto LABEL_78;
    v54 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v84 = 0LL;
    v83 = 0LL;
    if ( !v54 )
      break;
    v59 = InitializeEndpointContextFromParentContext(a1);
    LODWORD(v11) = v85;
    LODWORD(v28) = v59;
  }
  while ( v59 );
  if ( LODWORD(v96[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a1, &v84, &v83);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v80,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        v85,
        v76,
        (__int64)v82,
        v75,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v84,
        v83,
        v96[2],
        v96[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v84, &v83);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v80,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      *(_WORD *)(a1 + 40),
      v85,
      v76,
      (__int64)v82,
      v75,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v84,
      v83,
      v96[2],
      v96[0]);
  }
  if ( v15 )
  {
    if ( *(int *)(v15 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v15 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
  }
  v55 = v81;
  if ( v81 )
  {
    if ( *(_DWORD *)v81 == 1634496585 )
    {
      IppDereferenceLocalAddress(v81);
    }
    else if ( *(_DWORD *)v81 == 1701736521 )
    {
      if ( *(_DWORD *)(v81 + 4) == 2 && (*(_BYTE *)(v81 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v81 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v55 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v55 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v81);
    }
  }
LABEL_78:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v49;
}

/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C001F0EC (UdpSetSockOptEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C00207D0 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0024460 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpReceiveDatagrams @ 0x1C005DB10 (UdpReceiveDatagrams.c)
 *     UdpDereferenceEndpoint @ 0x1C00671DC (UdpDereferenceEndpoint.c)
 *     UdpSendMessages @ 0x1C00692F0 (UdpSendMessages.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C006E740 (UdpSendMessagesDatagramsComplete.c)
 *     UdpTlProviderMessage @ 0x1C007F720 (UdpTlProviderMessage.c)
 *     UdpEnumerateEndpoints @ 0x1C007FCBC (UdpEnumerateEndpoints.c)
 *     UdpSetDestinationEndpoint @ 0x1C009835C (UdpSetDestinationEndpoint.c)
 *     UdpReceiveControlMessages @ 0x1C00B3ACC (UdpReceiveControlMessages.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     AleNotifyEndpointTeardown @ 0x1C0068820 (AleNotifyEndpointTeardown.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     InetSetInterfacePropertyAf @ 0x1C00ABBC4 (InetSetInterfacePropertyAf.c)
 *     EQoSCleanupQoSProfile @ 0x1C00B1F58 (EQoSCleanupQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2DA4 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0145DE4 (WfpAlepReleasePeerInformation.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 *     ComputeHashKey @ 0x1C0186928 (ComputeHashKey.c)
 *     DeleteExclusion @ 0x1C01878A0 (DeleteExclusion.c)
 */

_QWORD *__fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx
  _QWORD *v3; // r13
  __int64 v4; // rax
  __int64 v5; // rcx
  PERESOURCE v6; // rsi
  unsigned __int16 v7; // r14
  __int64 v8; // r15
  __int64 v9; // r12
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  unsigned __int64 v12; // rdi
  unsigned int v13; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rax
  ULONG_PTR *p_Signature; // rsi
  __int64 *v16; // rax
  __int64 v17; // rcx
  _WORD *ExclusiveWaiters; // rcx
  __int64 v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  struct _ERESOURCE *v28; // rdi
  PVOID *p_ExclusiveWaiters; // rbx
  _QWORD *v30; // rdx
  __int64 v31; // rdx
  volatile signed __int32 *v32; // r8
  void (__fastcall *v33)(_QWORD, _QWORD); // rax
  __int64 v34; // rdi
  _QWORD *v35; // rsi
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rcx
  void *v43; // rbx
  signed __int32 v44; // ecx
  char v45; // r9
  signed __int32 v46; // edx
  signed __int32 v47; // ecx
  int v48; // eax
  volatile signed __int32 *v49; // r12
  volatile signed __int32 *v50; // r15
  volatile signed __int32 **v51; // r14
  bool v52; // bl
  __int64 v53; // rcx
  __int64 v54; // rbx
  bool v55; // zf
  volatile signed __int32 *v56; // rdi
  volatile signed __int32 *v57; // rax
  char v58; // r9
  signed __int32 v59; // edx
  signed __int32 v60; // ecx
  signed __int32 v61; // ecx
  volatile signed __int32 *v62; // rax
  char v63; // r9
  signed __int32 v64; // edx
  signed __int32 v65; // ecx
  bool v66; // bl
  _DWORD **v67; // rax
  volatile signed __int32 *v68; // rbx
  __int64 *v69; // rax
  __int64 v70; // rcx
  _SLIST_ENTRY *v71; // rcx
  char v72; // r9
  signed __int32 v73; // edx
  signed __int32 v74; // ecx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  void *v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  _QWORD *v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rbx
  __int64 v86; // rax
  void (__fastcall *v87)(__int64); // rax
  volatile signed __int32 *BitNumber; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *BitNumbera; // [rsp+40h] [rbp-C0h]
  ULONG BitNumberb[2]; // [rsp+40h] [rbp-C0h]
  ULONG BitNumberc[2]; // [rsp+40h] [rbp-C0h]
  ULONG BitNumberd[2]; // [rsp+40h] [rbp-C0h]
  ULONG BitNumbere[2]; // [rsp+40h] [rbp-C0h]
  struct _LOCK_STATE_EX v94; // [rsp+48h] [rbp-B8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-B4h] BYREF
  PERESOURCE v96; // [rsp+50h] [rbp-B0h]
  __int64 v97; // [rsp+60h] [rbp-A0h]
  _QWORD *v98; // [rsp+68h] [rbp-98h]
  __int64 v99; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v100[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v101[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v102[6]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v103; // [rsp+D0h] [rbp-30h]
  __int64 v104; // [rsp+D8h] [rbp-28h]
  _QWORD v105[6]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v107; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v108[2]; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v109[56]; // [rsp+150h] [rbp+50h] BYREF

  result = a1;
  do
  {
    v2 = result[12];
    v3 = result - 20;
    v98 = (_QWORD *)*result;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[33] + 48LL) + 160LL))(v2);
    if ( v3[30] )
    {
      v4 = v3[33];
      v101[0] = v3[30];
      v101[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 80LL))(v101);
      v5 = v3[33];
      if ( v5 != v3[13] )
        InetDereferenceAf(v5);
    }
    if ( (*((_DWORD *)v3 + 5) & 1) != 0 )
    {
      v6 = UdpPortPool;
      v7 = __ROR2__(*((_WORD *)v3 + 60), 8);
      v96 = UdpPortPool;
      v8 = *((_QWORD *)&UdpPortPool[2].ActiveCount + HIBYTE(v7));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v6, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
      while ( *(_DWORD *)(v8 + 8) )
        ;
      v9 = *(_QWORD *)(v8 + 24) + 24LL * (unsigned __int8)v7;
      v10 = (_QWORD *)(v9 + 8);
      if ( *(_QWORD *)(v9 + 8) )
      {
        do
        {
          v11 = (_QWORD *)(*v10 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v11 == v3 + 14 )
            break;
          v10 = (_QWORD *)(*v10 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v11 );
        if ( *v10 )
        {
          if ( (*(_DWORD *)v9 & 8) != 0 )
          {
            v12 = *v10 & 0xFFFFFFFFFFFFFFFCuLL;
            v13 = ComputeHashKey(
                    *(unsigned __int16 *)(v12 + 10),
                    *(unsigned __int16 *)(v12 + 12),
                    *(_QWORD *)(v12 + 16));
            v14 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v9 + 16), v13, 0LL);
            if ( v14 )
            {
              p_Signature = &v14[-1].Signature;
              if ( v14[-1].Signature == v12 )
              {
                RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v9 + 16), v14, 0LL);
                ExFreePoolWithTag(p_Signature, 0);
              }
              v6 = v96;
            }
          }
          v16 = (__int64 *)(*v10 & 0xFFFFFFFFFFFFFFFCuLL);
          v17 = *v16;
          *v10 = *v16;
          if ( v17 && (v17 & 3) == 0 )
            *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v10;
          ExclusiveWaiters = v6[1].ExclusiveWaiters;
          if ( !ExclusiveWaiters )
            goto LABEL_28;
          while ( v7 > ExclusiveWaiters[4] )
          {
            if ( v7 <= ExclusiveWaiters[5] )
              goto LABEL_29;
            ExclusiveWaiters = *(_WORD **)ExclusiveWaiters;
            if ( !ExclusiveWaiters )
              goto LABEL_28;
          }
          if ( v7 < ExclusiveWaiters[4] )
LABEL_28:
            ExclusiveWaiters = 0LL;
LABEL_29:
          v19 = *(_QWORD *)(v9 + 8);
          if ( v19 )
          {
            while ( (v19 & 3) == 0 )
            {
              v19 = *(_QWORD *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !v19 )
                goto LABEL_32;
            }
          }
          else
          {
LABEL_32:
            if ( !ExclusiveWaiters )
              RtlClearBit((PRTL_BITMAP)&v6[2].SystemResourcesList.Blink, v7);
            if ( (*(_DWORD *)v9 & 8) != 0 )
            {
              v20 = *(_RTL_DYNAMIC_HASH_TABLE **)(v9 + 16);
              *(_DWORD *)v9 &= ~8u;
              if ( v20 )
              {
                RtlDeleteHashTable(v20);
                *(_QWORD *)(v9 + 16) = 0LL;
              }
            }
            v55 = (*(_WORD *)(v8 + 16))-- == 1;
            if ( v55 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 20), 0xFFFFFFFF) == 1 )
            {
              ExFreePoolWithTag(*(PVOID *)(v8 + 24), 0);
              *(_QWORD *)(v8 + 24) = 0LL;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseResourceLite(v6);
      KeLeaveCriticalRegion();
      if ( (*((_DWORD *)v3 + 5) & 0x40000) != 0 )
      {
        RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)v3 + 60), 8));
        v21 = v3[12];
        LOWORD(v109[0]) = 0;
        v22 = *(_QWORD *)(v21 + 8);
        memset(&v109[1], 0, 0xD4uLL);
        v23 = v3[4];
        v109[52] = *((_DWORD *)v3 + 77);
        InetSetInterfacePropertyAf(v23, v22, 0, 19, 0, (__int64)v109, 216);
        *((_DWORD *)v3 + 5) &= ~0x20000u;
      }
      _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                      + *(_QWORD *)(v3[13] + 128LL)
                                                      + 24));
      v24 = v3[12];
      if ( v24 )
      {
        v25 = v3[13];
        v105[1] = 0LL;
        v105[2] = 0LL;
        v105[4] = 0LL;
        v105[5] = 0LL;
        v105[0] = *(_QWORD *)(v25 + 40);
        v26 = *(_QWORD *)(v25 + 48);
        v105[3] = v24;
        (*(void (__fastcall **)(_QWORD *))(v26 + 184))(v105);
      }
      v27 = v3[13];
      if ( v27 != v3[4] )
        InetDereferenceAf(v27);
    }
    v28 = UdpPortPool;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v28, 1u);
    p_ExclusiveWaiters = &v28[1].ExclusiveWaiters;
    while ( *p_ExclusiveWaiters )
    {
      if ( v3 == *((_QWORD **)*p_ExclusiveWaiters + 3) )
      {
        v30 = *p_ExclusiveWaiters;
        *p_ExclusiveWaiters = *(PVOID *)*p_ExclusiveWaiters;
        DeleteExclusion(v28, v30);
      }
      else
      {
        p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
      }
    }
    ExReleaseResourceLite(v28);
    KeLeaveCriticalRegion();
    v33 = (void (__fastcall *)(_QWORD, _QWORD))v3[21];
    if ( v33 )
      v33(v3[22], 0LL);
    v34 = v3[8];
    if ( v34 )
    {
      v35 = *(_QWORD **)(v34 + 616);
      if ( v35 )
      {
        if ( *v35 )
          EQoSDereferenceQoSFlow(*v35);
        v36 = *(_DWORD *)(v34 + 608);
        if ( (*(_BYTE *)(v34 + 608) & 1) != 0 )
        {
          v37 = v35[1];
          if ( v37 )
            EQoSDereferenceQoSProfile(v37);
          v38 = v35[2];
          if ( v38 )
            EQoSDereferenceQoSFlow(v38);
        }
        else if ( (v36 & 2) != 0 && (v36 & 0x20) == 0 )
        {
          v39 = v35[1];
          if ( v39 && _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 32), 0xFFFFFFFE) == 3 )
            EQoSCleanupQoSProfile(v39, v31, v32);
          v40 = v35[2];
          if ( v40 )
          {
            while ( 1 )
            {
              v41 = dword_1C01BB1E0;
              if ( (dword_1C01BB1E0 & 1) != 0 )
                break;
              if ( v41 == _InterlockedCompareExchange(&dword_1C01BB1E0, dword_1C01BB1E0 + 2, dword_1C01BB1E0) )
              {
                v42 = *(_QWORD *)(qword_1C01BB1D8 + 8);
                v99 = v40;
                (*(void (__fastcall **)(__int64 *))(v42 + 48))(&v99);
                if ( _InterlockedExchangeAdd(&dword_1C01BB1E0, 0xFFFFFFFE) == 3 )
                {
                  v43 = *(void **)(qword_1C01BB1D8 + 24);
                  *(_QWORD *)(qword_1C01BB1D8 + 24) = 0LL;
                  RtlAcquireWriteLock((__int64)&qword_1C01BB1E8, &v107);
                  qword_1C01BB1D8 = 0LL;
                  KeReleaseInStackQueuedSpinLock(&v107);
                  NmrClientDetachProviderComplete(v43);
                }
                break;
              }
            }
          }
        }
        ExFreePoolWithTag(v35, 0x65535145u);
        *(_QWORD *)(v34 + 616) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v34);
      if ( (*(_DWORD *)(v34 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v34, 2LL);
      if ( (*(_DWORD *)(v34 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v34, 23LL);
      BitNumber = (volatile signed __int32 *)(v34 + 104);
      while ( 1 )
      {
        v44 = *BitNumber;
        if ( (*BitNumber & 1) == 0 )
          break;
        if ( v44 == _InterlockedCompareExchange(BitNumber, v44 & 0xFFFFFFFE, v44) )
        {
          if ( (v44 & 0xFFFFFFFC) == 0 )
            (*(void (__fastcall **)(_QWORD))(v34 + 120))(*(_QWORD *)(v34 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v34 + 496) )
      {
        BitNumbera = (volatile signed __int32 *)(v34 + 104);
        v45 = *(_BYTE *)(v34 + 108);
        do
        {
          v47 = *BitNumbera & 3 | (4 * ((unsigned __int32)*BitNumbera >> 2) - 4);
          if ( v45 && ((4 * ((unsigned __int32)*BitNumbera >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v47 |= 2u;
          v46 = *BitNumbera;
        }
        while ( v46 != _InterlockedCompareExchange(BitNumbera, v47, v46) );
        if ( (v47 & 0xFFFFFFFC) == 0 && ((v47 & 1) == 0 || (v47 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v34 + 120))(*(_QWORD *)(v34 + 112));
      }
      if ( *(_DWORD *)(v34 + 24) == 6 )
      {
        v48 = *(_DWORD *)(v34 + 32);
        if ( (v48 & 0x10) == 0 && (v48 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v34 + 48);
          FwppStreamDeleteDpcQueue(v34 + 48);
        }
        if ( *(_DWORD *)(v34 + 24) == 6 && (*(_DWORD *)(v34 + 32) & 0x10) == 0 )
          goto LABEL_166;
      }
      if ( (*(_DWORD *)(v34 + 32) & 0x200) == 0 )
      {
LABEL_166:
        WfpAleDecrementWaitRef(v34 + 104);
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v34 + 576);
      }
      else
      {
        v49 = (volatile signed __int32 *)(v34 + 576);
        HIDWORD(v97) = 0;
        do
        {
          v50 = v49;
          v49 = *(volatile signed __int32 **)v49;
          if ( (*(v50 - 136) & 0x40) != 0 )
            _InterlockedAnd(v50 - 136, 0xFFFFFFBF);
          if ( (*((_DWORD *)v50 - 136) & 0x80u) != 0 )
            _InterlockedAnd(v50 - 136, 0xFFFFFF7F);
          if ( (*(v50 - 135) & 0x40000) != 0 )
            _InterlockedAnd(v50 - 135, 0xFFFBFFFF);
          v51 = (volatile signed __int32 **)(v50 - 16);
          do
          {
            v52 = KeGetCurrentIrql() == 2;
            NdisAcquireRWLockWrite(remoteEndpointTableLock, &LockState, 0);
            if ( !v52 && gWfpPerProContext )
            {
              v53 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              *(_QWORD *)(v53 + 8) = MEMORY[0xFFFFF78000000008];
              *(_DWORD *)v53 = 4;
            }
            LODWORD(v97) = 0xF4240 / KeQueryTimeIncrement();
            v54 = v97 + MEMORY[0xFFFFF78000000320];
            while ( 1 )
            {
              v55 = *v51 == (volatile signed __int32 *)v51;
              if ( *v51 == (volatile signed __int32 *)v51 )
                break;
              v56 = *v51;
              v57 = *(volatile signed __int32 **)*v51;
              if ( *((volatile signed __int32 ***)*v51 + 1) != v51 || *((volatile signed __int32 **)v57 + 1) != v56 )
                __fastfail(3u);
              *v51 = v57;
              *((_QWORD *)v57 + 1) = v51;
              _InterlockedOr(v56 - 130, 0x800u);
              _InterlockedAnd(v56 - 130, 0xFFFDFFFF);
              WfpDeleteEntryLru(v56 - 22);
              *(_QWORD *)BitNumberb = v56 - 112;
              v58 = *((_BYTE *)v56 - 444);
              do
              {
                v60 = **(_DWORD **)BitNumberb & 3 | (4 * (**(_DWORD **)BitNumberb >> 2) - 4);
                if ( v58 && ((4 * (**(_DWORD **)BitNumberb >> 2) - 4) & 0xFFFFFFFC) == 0 )
                  v60 |= 2u;
                v59 = **(_DWORD **)BitNumberb;
              }
              while ( v59 != _InterlockedCompareExchange(*(volatile signed __int32 **)BitNumberb, v60, v59) );
              if ( (v60 & 0xFFFFFFFC) == 0 && ((v60 & 1) == 0 || (v60 & 2) != 0) )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)BitNumberb + 16LL))(*(_QWORD *)(*(_QWORD *)BitNumberb + 8LL));
              RtlRemoveEntryHashTable(&remoteEndpointTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v56 - 1, 0LL);
              *(_QWORD *)BitNumberc = v56 - 112;
              while ( 1 )
              {
                v61 = **(_DWORD **)BitNumberc;
                if ( (**(_DWORD **)BitNumberc & 1) == 0 )
                  break;
                if ( v61 == _InterlockedCompareExchange(*(volatile signed __int32 **)BitNumberc, v61 & 0xFFFFFFFE, v61) )
                {
                  if ( (v61 & 0xFFFFFFFC) == 0 )
                    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)BitNumberc + 16LL))(*(_QWORD *)(*(_QWORD *)BitNumberc
                                                                                              + 8LL));
                  break;
                }
              }
              v62 = (volatile signed __int32 *)*((_QWORD *)v56 - 37);
              if ( v62 )
                _InterlockedDecrement(v62);
              *(_QWORD *)BitNumberd = v56 - 112;
              v63 = *((_BYTE *)v56 - 444);
              do
              {
                v65 = **(_DWORD **)BitNumberd & 3 | (4 * (**(_DWORD **)BitNumberd >> 2) - 4);
                if ( v63 && ((4 * (**(_DWORD **)BitNumberd >> 2) - 4) & 0xFFFFFFFC) == 0 )
                  v65 |= 2u;
                v64 = **(_DWORD **)BitNumberd;
              }
              while ( v64 != _InterlockedCompareExchange(*(volatile signed __int32 **)BitNumberd, v65, v64) );
              if ( (v65 & 0xFFFFFFFC) == 0 && ((v65 & 1) == 0 || (v65 & 2) != 0) )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)BitNumberd + 16LL))(*(_QWORD *)(*(_QWORD *)BitNumberd + 8LL));
              if ( MEMORY[0xFFFFF78000000320] > v54 )
              {
                v55 = *v51 == (volatile signed __int32 *)v51;
                break;
              }
            }
            v66 = v55;
            if ( gWfpPerProContext )
            {
              v67 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v67 == 4 )
                **v67 = 0;
            }
            NdisReleaseRWLock(remoteEndpointTableLock, &LockState);
          }
          while ( !v66 );
          v68 = v50 - 8;
          while ( *(volatile signed __int32 **)v68 != v68 )
          {
            WfpAcquireFastWriteLock(&gAleHashtableLock, &v94);
            if ( *(volatile signed __int32 **)v68 != v68 )
            {
              v69 = *(__int64 **)v68;
              v70 = **(_QWORD **)v68;
              if ( *(volatile signed __int32 **)(*(_QWORD *)v68 + 8LL) != v68 || *(__int64 **)(v70 + 8) != v69 )
                __fastfail(3u);
              *(_QWORD *)v68 = v70;
              *(_QWORD *)(v70 + 8) = v68;
              v71 = (_SLIST_ENTRY *)(v69 - 1);
              v55 = *((_BYTE *)v69 - 8) == 0;
              *((_BYTE *)v69 + 96) = 0;
              if ( v55 )
              {
                LOBYTE(v71->Next) = 1;
                WfpAlepReleasePeerInformation(v71);
              }
            }
            WfpReleaseFastWriteLock(&gAleHashtableLock, &v94);
          }
          *(_QWORD *)BitNumbere = v50 - 118;
          v72 = *((_BYTE *)v50 - 468);
          do
          {
            v74 = **(_DWORD **)BitNumbere & 3 | (4 * (**(_DWORD **)BitNumbere >> 2) - 4);
            if ( v72 && ((4 * (**(_DWORD **)BitNumbere >> 2) - 4) & 0xFFFFFFFC) == 0 )
              v74 |= 2u;
            v32 = v50 - 118;
            v73 = **(_DWORD **)BitNumbere;
          }
          while ( v73 != _InterlockedCompareExchange(*(volatile signed __int32 **)BitNumbere, v74, v73) );
          if ( (v74 & 0xFFFFFFFC) == 0 && ((v74 & 1) == 0 || (v74 & 2) != 0) )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)BitNumbere + 16LL))(*(_QWORD *)(*(_QWORD *)BitNumbere + 8LL));
        }
        while ( v49 );
      }
    }
    v75 = v3[23];
    if ( v75 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[4] + 48LL) + 296LL))(v75);
    v76 = v3[26];
    if ( v76 )
    {
      v77 = v3[25];
      if ( v77 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v76 + 48) + 296LL))(v77);
      v78 = v3[26];
      v32 = *(volatile signed __int32 **)(v78 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v32
                                        + (unsigned int)(*((_DWORD *)v32 + 4)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *((_DWORD *)v32 + 5)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)v32 + 3, 0xFFFFFFFFFFFFFFFEuLL) )
      {
        InetCleanupAf(v78);
      }
    }
    v79 = v3[7];
    if ( v79 )
      ObDereferenceSecurityDescriptor(v79, 1LL, v32);
    v80 = (void *)v3[6];
    if ( v80 )
      ObfDereferenceObject(v80);
    ObfDereferenceObject((PVOID)v3[5]);
    v81 = v3[9];
    if ( v81 )
    {
      v82 = v3[4];
      v100[2] = 0LL;
      v100[1] = v81;
      v100[0] = *(_QWORD *)(v82 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v82 + 48) + 256LL))(v100);
    }
    v83 = (_QWORD *)v3[4];
    v84 = v83[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v84
                                      + (unsigned int)(*(_DWORD *)(v84 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v84 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v84 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v83);
    }
    v85 = v3[3];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v85 + 16), 0xFFFFFFFF) == 1 )
    {
      v86 = *(_QWORD *)(v85 + 24);
      if ( v86 )
      {
        v87 = *(void (__fastcall **)(__int64))(v86 + 760);
        if ( v87 )
          v87(v85);
        InetDereferenceTransport(*(_QWORD *)(v85 + 24));
      }
      v83 = *(_QWORD **)(v85 + 48);
      if ( v83 )
        NmrProviderDetachClientComplete(v83);
    }
    if ( v3[17] )
    {
      v102[0] = v3[17];
      memset(&v102[1], 0, 40);
      v103 = 0LL;
      v104 = 0LL;
      NetioNcmTlObjectRequest(v102, 2LL);
      if ( v103 )
        FsbFree(v103);
      NetioNcmTlObjectRequest(v102, 4LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v108[0] = v3;
      v108[1] = 0LL;
      EtwEx_tidActivityInfo(v83, &ActivityStop, v108);
    }
    ExFreePoolWithTag(v3, 0);
    result = v98;
  }
  while ( v98 );
  return result;
}

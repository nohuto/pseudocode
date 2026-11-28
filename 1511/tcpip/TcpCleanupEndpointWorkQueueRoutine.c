/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpSetSockOptEndpoint @ 0x1C0020FD4 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0023250 (TcpBindEndpointInspectComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C0066370 (TcpDereferenceEndpoint.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C0067F30 (TcpTlEndpointCloseEndpoint.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     AleNotifyEndpointTeardown @ 0x1C0068820 (AleNotifyEndpointTeardown.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00688CC (TcpCheckAndDeplumbWakePattern.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A6830 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2DA4 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 *     Template_phqp @ 0x1C011C1F0 (Template_phqp.c)
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 *     ComputeHashKey @ 0x1C0186928 (ComputeHashKey.c)
 *     DeleteExclusion @ 0x1C01878A0 (DeleteExclusion.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  int v4; // eax
  struct _ERESOURCE *v5; // rsi
  unsigned __int16 v6; // r12
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // r14
  _QWORD *v11; // rax
  unsigned __int64 v12; // r13
  unsigned int v13; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rax
  ULONG_PTR *p_Signature; // r12
  __int64 *v16; // rax
  __int64 v17; // rcx
  _RTL_BITMAP *v18; // rcx
  char v19; // dl
  struct _ERESOURCE *v20; // r14
  _WORD *i; // rax
  __int64 j; // rcx
  int v23; // eax
  _RTL_DYNAMIC_HASH_TABLE *v24; // rcx
  bool v25; // zf
  int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rcx
  struct _ERESOURCE *v32; // rsi
  PVOID *p_ExclusiveWaiters; // rbx
  _QWORD *v34; // rdx
  __int64 v35; // r8
  void (__fastcall *v36)(_QWORD, _QWORD); // rax
  __int64 v37; // rsi
  _QWORD *v38; // rbx
  int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rcx
  signed __int32 v42; // edx
  char v43; // r9
  signed __int32 v44; // edx
  signed __int32 v45; // ecx
  int v46; // eax
  char v47; // r9
  signed __int32 v48; // edx
  signed __int32 v49; // ecx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rcx
  void *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  _QWORD *v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rbx
  __int64 v60; // rax
  void (__fastcall *v61)(__int64); // rax
  __int64 v62; // rax
  __int64 v63; // rbx
  PSLIST_ENTRY result; // rax
  unsigned __int16 v65; // [rsp+50h] [rbp-71h]
  volatile signed __int32 *v66; // [rsp+50h] [rbp-71h]
  volatile signed __int32 *v67; // [rsp+50h] [rbp-71h]
  volatile signed __int32 *v68; // [rsp+50h] [rbp-71h]
  PERESOURCE Resource; // [rsp+58h] [rbp-69h]
  _QWORD *v70; // [rsp+60h] [rbp-61h]
  __int64 v71; // [rsp+68h] [rbp-59h]
  _QWORD v72[3]; // [rsp+70h] [rbp-51h] BYREF
  _QWORD v73[6]; // [rsp+88h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-9h] BYREF
  _QWORD v75[2]; // [rsp+D0h] [rbp+Fh] BYREF
  _QWORD v76[2]; // [rsp+E0h] [rbp+1Fh] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 15;
    v70 = a1;
    v4 = *((_DWORD *)v3 + 3);
    if ( (v4 & 1) != 0 && (v4 & 2) == 0 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v5 = TcpPortPool;
      v71 = v3[11];
      v6 = __ROR2__(*((_WORD *)v3 + 53), 8);
      Resource = TcpPortPool;
      v65 = v6;
      v7 = *((_QWORD *)&TcpPortPool[2].ActiveCount + HIBYTE(v6));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v5, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &LockHandle);
      while ( *(_DWORD *)(v7 + 8) )
        ;
      v8 = *(_QWORD *)(v7 + 24);
      v9 = 3LL * (unsigned __int8)v6;
      v10 = (_QWORD *)(v8 + 24LL * (unsigned __int8)v6 + 8);
      if ( !*v10 )
        goto LABEL_45;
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
        if ( (*(_DWORD *)(v8 + 24LL * (unsigned __int8)v6) & 8) != 0 )
        {
          v12 = *v10 & 0xFFFFFFFFFFFFFFFCuLL;
          v13 = ComputeHashKey(*(unsigned __int16 *)(v12 + 10), *(unsigned __int16 *)(v12 + 12), *(_QWORD *)(v12 + 16));
          v14 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v8 + 24LL * (unsigned __int8)v6 + 16), v13, 0LL);
          if ( v14 )
          {
            p_Signature = &v14[-1].Signature;
            if ( v14[-1].Signature == v12 )
            {
              RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v8 + 8 * v9 + 16), v14, 0LL);
              ExFreePoolWithTag(p_Signature, 0);
            }
            v6 = v65;
          }
        }
        v16 = (__int64 *)(*v10 & 0xFFFFFFFFFFFFFFFCuLL);
        v17 = *v16;
        *v10 = *v16;
        if ( v17 && (v17 & 3) == 0 )
          *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v10;
        if ( v71 && (*(_DWORD *)(v8 + 8 * v9) & 4) != 0 )
        {
          v18 = *(_RTL_BITMAP **)(v71 + 40);
          if ( v18 )
            RtlClearBit(v18, v6);
          v19 = 1;
        }
        else
        {
          v19 = 0;
        }
        v20 = Resource;
        for ( i = Resource[1].ExclusiveWaiters; i; i = *(_WORD **)i )
        {
          if ( v6 <= i[4] )
          {
            if ( v6 >= i[4] )
              goto LABEL_31;
            break;
          }
          if ( v6 <= i[5] )
            goto LABEL_31;
        }
        i = 0LL;
LABEL_31:
        for ( j = *(_QWORD *)(v8 + 8 * v9 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (j & 3) != 0 )
            goto LABEL_46;
        }
        if ( v19 )
        {
          *(_DWORD *)(v8 + 8 * v9) &= ~4u;
        }
        else if ( !i )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v6);
        }
        v23 = *(_DWORD *)(v8 + 8 * v9);
        if ( (v23 & 8) != 0 )
        {
          v24 = *(_RTL_DYNAMIC_HASH_TABLE **)(v8 + 8 * v9 + 16);
          *(_DWORD *)(v8 + 8 * v9) = v23 & 0xFFFFFFF7;
          if ( v24 )
          {
            RtlDeleteHashTable(v24);
            *(_QWORD *)(v8 + 8 * v9 + 16) = 0LL;
          }
        }
        v25 = (*(_WORD *)(v7 + 16))-- == 1;
        if ( v25 && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 20), 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag(*(PVOID *)(v7 + 24), 0);
          *(_QWORD *)(v7 + 24) = 0LL;
        }
      }
      else
      {
LABEL_45:
        v20 = Resource;
      }
LABEL_46:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseResourceLite(v20);
      KeLeaveCriticalRegion();
      v27 = v3[11];
      if ( v27 )
        TcpCheckAndDeplumbWakePattern(v3[3], v27, *((unsigned __int16 *)v3 + 53), (_DWORD)v3 + 264, (__int64)(v3 + 18));
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x8000) != 0 )
      {
        v75[0] = v3;
        v75[1] = 0LL;
        Template_phqp(
          v26,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v75,
          (_DWORD)v3,
          __ROR2__(*((_WORD *)v3 + 53), 8),
          0,
          0);
      }
      a1 = v70;
    }
    v28 = v3[11];
    if ( v28 )
    {
      v29 = v3[12];
      memset(&v73[1], 0, 0x28uLL);
      v73[0] = *(_QWORD *)(v29 + 40);
      v30 = *(_QWORD *)(v29 + 48);
      v73[3] = v28;
      (*(void (__fastcall **)(_QWORD *))(v30 + 184))(v73);
    }
    v31 = v3[12];
    if ( v31 != v3[3] )
      InetDereferenceAf(v31);
    v32 = TcpPortPool;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v32, 1u);
    p_ExclusiveWaiters = &v32[1].ExclusiveWaiters;
    while ( *p_ExclusiveWaiters )
    {
      if ( v3 == *((_QWORD **)*p_ExclusiveWaiters + 3) )
      {
        v34 = *p_ExclusiveWaiters;
        *p_ExclusiveWaiters = *(PVOID *)*p_ExclusiveWaiters;
        DeleteExclusion(v32, v34);
      }
      else
      {
        p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
      }
    }
    ExReleaseResourceLite(v32);
    KeLeaveCriticalRegion();
    v36 = (void (__fastcall *)(_QWORD, _QWORD))v3[16];
    if ( v36 )
      v36(v3[17], 0LL);
    v37 = v3[9];
    if ( v37 )
    {
      v38 = *(_QWORD **)(v37 + 616);
      if ( v38 )
      {
        if ( *v38 )
          EQoSDereferenceQoSFlow(*v38);
        v39 = *(_DWORD *)(v37 + 608);
        if ( (*(_BYTE *)(v37 + 608) & 1) != 0 || (v39 & 2) != 0 && (v39 & 0x20) == 0 )
        {
          v40 = v38[1];
          if ( v40 )
            EQoSDereferenceQoSProfile(v40);
          v41 = v38[2];
          if ( v41 )
            EQoSDereferenceQoSFlow(v41);
        }
        ExFreePoolWithTag(v38, 0x65535145u);
        *(_QWORD *)(v37 + 616) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v37);
      if ( (*(_DWORD *)(v37 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v37, 2LL);
      if ( (*(_DWORD *)(v37 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v37, 23LL);
      v66 = (volatile signed __int32 *)(v37 + 104);
      while ( 1 )
      {
        v42 = *v66;
        if ( (*v66 & 1) == 0 )
          break;
        if ( v42 == _InterlockedCompareExchange(v66, v42 & 0xFFFFFFFE, v42) )
        {
          if ( (v42 & 0xFFFFFFFC) == 0 )
            (*(void (__fastcall **)(_QWORD))(v37 + 120))(*(_QWORD *)(v37 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v37 + 496) )
      {
        v67 = (volatile signed __int32 *)(v37 + 104);
        v43 = *(_BYTE *)(v37 + 108);
        do
        {
          v45 = *v67 & 3 | (4 * ((unsigned __int32)*v67 >> 2) - 4);
          if ( v43 && ((4 * ((unsigned __int32)*v67 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v45 |= 2u;
          v44 = *v67;
        }
        while ( v44 != _InterlockedCompareExchange(v67, v45, v44) );
        if ( (v45 & 0xFFFFFFFC) == 0 && ((v45 & 1) == 0 || (v45 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v37 + 120))(*(_QWORD *)(v37 + 112));
      }
      if ( *(_DWORD *)(v37 + 24) == 6 )
      {
        v46 = *(_DWORD *)(v37 + 32);
        if ( (v46 & 0x10) == 0 && (v46 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v37 + 48);
          FwppStreamDeleteDpcQueue(v37 + 48);
        }
        if ( *(_DWORD *)(v37 + 24) == 6 && (*(_DWORD *)(v37 + 32) & 0x10) == 0 )
          goto LABEL_104;
      }
      if ( (*(_DWORD *)(v37 + 32) & 0x200) == 0 )
      {
LABEL_104:
        v68 = (volatile signed __int32 *)(v37 + 104);
        v47 = *(_BYTE *)(v37 + 108);
        do
        {
          v49 = *v68 & 3 | (4 * ((unsigned __int32)*v68 >> 2) - 4);
          if ( v47 && ((4 * ((unsigned __int32)*v68 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v49 |= 2u;
          v35 = v37 + 104;
          v48 = *v68;
        }
        while ( v48 != _InterlockedCompareExchange(v68, v49, v48) );
        if ( (v49 & 0xFFFFFFFC) == 0 && ((v49 & 1) == 0 || (v49 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v37 + 120))(*(_QWORD *)(v37 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v37 + 576);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v37 + 576);
      }
    }
    v50 = v3[23];
    if ( v50 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[3] + 48LL) + 296LL))(v50);
    v51 = v3[26];
    if ( v51 )
    {
      v52 = v3[25];
      if ( v52 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v51 + 48) + 296LL))(v52);
      InetDereferenceAf(v3[26]);
    }
    v53 = v3[6];
    if ( v53 )
      ObDereferenceSecurityDescriptor(v53, 1LL, v35);
    v54 = (void *)v3[5];
    if ( v54 )
      ObfDereferenceObject(v54);
    ObfDereferenceObject((PVOID)v3[4]);
    v55 = v3[10];
    if ( v55 )
    {
      v56 = v3[3];
      v72[2] = 0LL;
      v72[1] = v55;
      v72[0] = *(_QWORD *)(v56 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v56 + 48) + 256LL))(v72);
    }
    v57 = (_QWORD *)v3[3];
    v58 = v57[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v58
                                      + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v58 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v58 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v57);
    }
    v59 = v3[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 16), 0xFFFFFFFF) == 1 )
    {
      v60 = *(_QWORD *)(v59 + 24);
      if ( v60 )
      {
        v61 = *(void (__fastcall **)(__int64))(v60 + 760);
        if ( v61 )
          v61(v59);
        InetDereferenceTransport(*(_QWORD *)(v59 + 24));
      }
      v57 = *(_QWORD **)(v59 + 48);
      if ( v57 )
        NmrProviderDetachClientComplete(v57);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v76[0] = v3;
      v76[1] = 0LL;
      EtwEx_tidActivityInfo(v57, &ActivityStop, v76);
    }
    v62 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v62 >= *(_DWORD *)TcpEndpointPool )
      v62 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v63 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v62);
    if ( !*(_BYTE *)(v63 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v62));
    ++*(_DWORD *)(v63 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v63) < *(_WORD *)(v63 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v63, (PSLIST_ENTRY)v3);
    }
    else
    {
      ++*(_DWORD *)(v63 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v63 + 56))(v3, v63);
    }
  }
  while ( a1 );
  return result;
}

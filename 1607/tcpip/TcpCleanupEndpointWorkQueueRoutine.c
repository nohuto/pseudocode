/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C005EFA0 (TcpBindEndpointInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     TcpDereferenceEndpoint @ 0x1C008758C (TcpDereferenceEndpoint.c)
 * Callees:
 *     AleNotifyEndpointTeardown @ 0x1C001C154 (AleNotifyEndpointTeardown.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0082F00 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0084D90 (TcpCheckAndDeplumbWakePattern.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpGetPortPool @ 0x1C0119B48 (TcpGetPortPool.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
 *     DeleteExclusion @ 0x1C0197200 (DeleteExclusion.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  struct _ERESOURCE *PortPool; // rsi
  PVOID *p_ExclusiveWaiters; // rbx
  _QWORD *v13; // rdx
  void (__fastcall *v14)(_QWORD, _QWORD); // rax
  __int64 v15; // rsi
  _QWORD *v16; // rbx
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rcx
  signed __int32 v20; // edx
  char v21; // r9
  signed __int32 v22; // edx
  signed __int32 v23; // ecx
  int v24; // eax
  char v25; // r9
  signed __int32 v26; // edx
  signed __int32 v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  void *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  _QWORD *v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // rax
  void (__fastcall *v40)(__int64); // rax
  __int64 v41; // rax
  __int64 v42; // rbx
  PSLIST_ENTRY result; // rax
  volatile signed __int32 *v44; // [rsp+30h] [rbp-39h]
  volatile signed __int32 *v45; // [rsp+30h] [rbp-39h]
  volatile signed __int32 *v46; // [rsp+30h] [rbp-39h]
  _QWORD v47[3]; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v48[6]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v49[2]; // [rsp+80h] [rbp+17h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 15;
    v4 = *((_DWORD *)v3 + 3);
    if ( (v4 & 1) != 0 && (v4 & 2) == 0 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v5 = v3[11];
      if ( v5 )
        TcpCheckAndDeplumbWakePattern(v3[3], v5, *((unsigned __int16 *)v3 + 53), (_DWORD)v3 + 264, (__int64)(v3 + 18));
    }
    v6 = v3[11];
    if ( v6 )
    {
      v7 = v3[12];
      memset(&v48[1], 0, 0x28uLL);
      v48[0] = *(_QWORD *)(v7 + 40);
      v8 = *(_QWORD *)(v7 + 48);
      v48[3] = v6;
      (*(void (__fastcall **)(_QWORD *))(v8 + 184))(v48);
    }
    v9 = v3[12];
    if ( v9 != v3[3] )
      InetDereferenceAf(v9);
    v10 = (unsigned int *)v3[10];
    if ( v10 )
    {
      PortPool = (struct _ERESOURCE *)TcpGetPortPool(*v10);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(PortPool, 1u);
      p_ExclusiveWaiters = &PortPool[1].ExclusiveWaiters;
      while ( *p_ExclusiveWaiters )
      {
        if ( v3 == *((_QWORD **)*p_ExclusiveWaiters + 3) )
        {
          v13 = *p_ExclusiveWaiters;
          *p_ExclusiveWaiters = *(PVOID *)*p_ExclusiveWaiters;
          DeleteExclusion(PortPool, v13);
        }
        else
        {
          p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
        }
      }
      ExReleaseResourceLite(PortPool);
      KeLeaveCriticalRegion();
    }
    v14 = (void (__fastcall *)(_QWORD, _QWORD))v3[16];
    if ( v14 )
      v14(v3[17], 0LL);
    v15 = v3[9];
    if ( v15 )
    {
      v16 = *(_QWORD **)(v15 + 616);
      if ( v16 )
      {
        if ( *v16 )
          EQoSDereferenceQoSFlow(*v16);
        v17 = *(_DWORD *)(v15 + 608);
        if ( (*(_BYTE *)(v15 + 608) & 1) != 0 || (v17 & 2) != 0 && (v17 & 0x20) == 0 )
        {
          v18 = v16[1];
          if ( v18 )
            EQoSDereferenceQoSProfile(v18);
          v19 = v16[2];
          if ( v19 )
            EQoSDereferenceQoSFlow(v19);
        }
        ExFreePoolWithTag(v16, 0x65535145u);
        *(_QWORD *)(v15 + 616) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v15);
      if ( (*(_DWORD *)(v15 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v15, 2u);
      if ( (*(_DWORD *)(v15 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v15, 0x17u);
      v44 = (volatile signed __int32 *)(v15 + 104);
      while ( 1 )
      {
        v20 = *v44;
        if ( (*v44 & 1) == 0 )
          break;
        if ( v20 == _InterlockedCompareExchange(v44, v20 & 0xFFFFFFFE, v20) )
        {
          if ( (v20 & 0xFFFFFFFC) == 0 )
            (*(void (__fastcall **)(_QWORD))(v15 + 120))(*(_QWORD *)(v15 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v15 + 496) )
      {
        v45 = (volatile signed __int32 *)(v15 + 104);
        v21 = *(_BYTE *)(v15 + 108);
        do
        {
          v23 = *v45 & 3 | (4 * ((unsigned __int32)*v45 >> 2) - 4);
          if ( v21 && ((4 * ((unsigned __int32)*v45 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v23 |= 2u;
          v22 = *v45;
        }
        while ( v22 != _InterlockedCompareExchange(v45, v23, v22) );
        if ( (v23 & 0xFFFFFFFC) == 0 && ((v23 & 1) == 0 || (v23 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v15 + 120))(*(_QWORD *)(v15 + 112));
      }
      if ( *(_DWORD *)(v15 + 24) == 6 )
      {
        v24 = *(_DWORD *)(v15 + 32);
        if ( (v24 & 0x10) == 0 && (v24 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v15 + 48);
          FwppStreamDeleteDpcQueue(v15 + 48);
        }
        if ( *(_DWORD *)(v15 + 24) == 6 && (*(_DWORD *)(v15 + 32) & 0x10) == 0 )
          goto LABEL_59;
      }
      if ( (*(_DWORD *)(v15 + 32) & 0x200) == 0 )
      {
LABEL_59:
        v46 = (volatile signed __int32 *)(v15 + 104);
        v25 = *(_BYTE *)(v15 + 108);
        do
        {
          v27 = *v46 & 3 | (4 * ((unsigned __int32)*v46 >> 2) - 4);
          if ( v25 && ((4 * ((unsigned __int32)*v46 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v27 |= 2u;
          v26 = *v46;
        }
        while ( v26 != _InterlockedCompareExchange(v46, v27, v26) );
        if ( (v27 & 0xFFFFFFFC) == 0 && ((v27 & 1) == 0 || (v27 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v15 + 120))(*(_QWORD *)(v15 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v15 + 576);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v15 + 576);
      }
    }
    v28 = v3[23];
    if ( v28 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[3] + 48LL) + 296LL))(v28);
    v29 = v3[26];
    if ( v29 )
    {
      v30 = v3[25];
      if ( v30 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v29 + 48) + 296LL))(v30);
      InetDereferenceAf(v3[26]);
    }
    v31 = v3[6];
    if ( v31 )
      ObDereferenceSecurityDescriptor(v31, 1LL);
    v32 = (void *)v3[5];
    if ( v32 )
      ObfDereferenceObject(v32);
    ObfDereferenceObject((PVOID)v3[4]);
    v33 = v3[10];
    if ( v33 )
    {
      v34 = v3[3];
      v47[2] = 0LL;
      v47[1] = v33;
      v47[0] = *(_QWORD *)(v34 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v34 + 48) + 256LL))(v47);
    }
    v35 = v3[34];
    if ( v35 )
      NetioNrtDereferenceRecord(v35);
    v36 = (_QWORD *)v3[3];
    v37 = v36[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v37
                                      + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v37 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v36);
    }
    v38 = v3[2];
    if ( !*(_DWORD *)(v38 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 16), 0xFFFFFFFF) == 1 )
    {
      v39 = *(_QWORD *)(v38 + 24);
      if ( v39 )
      {
        v40 = *(void (__fastcall **)(__int64))(v39 + 760);
        if ( v40 )
          v40(v38);
        InetDereferenceTransport(*(_QWORD *)(v38 + 24));
      }
      v36 = *(_QWORD **)(v38 + 48);
      if ( v36 )
        NmrProviderDetachClientComplete(v36);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v49[0] = v3;
      v49[1] = 0LL;
      EtwEx_tidActivityInfo(v36, &ActivityStop, v49);
    }
    v41 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v41 >= *(_DWORD *)TcpEndpointPool )
      v41 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v42 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v41);
    if ( !*(_BYTE *)(v42 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v41));
    ++*(_DWORD *)(v42 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v42) < *(_WORD *)(v42 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v42, (PSLIST_ENTRY)v3);
    }
    else
    {
      ++*(_DWORD *)(v42 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v42 + 56))(v3, v42);
    }
  }
  while ( a1 );
  return result;
}

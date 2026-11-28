/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0008130 (TcpBindEndpointInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C003F040 (TcpTlEndpointCloseEndpoint.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpDereferenceEndpoint @ 0x1C004B788 (TcpDereferenceEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     AleNotifyEndpointTeardown @ 0x1C0076DE4 (AleNotifyEndpointTeardown.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C007939C (TcpCheckAndDeplumbWakePattern.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007E940 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0150C74 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0157F00 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 *     ComputeHashKey @ 0x1C019FDB4 (ComputeHashKey.c)
 *     DeleteExclusion @ 0x1C01A1164 (DeleteExclusion.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  PKSPIN_LOCK v4; // rbx
  unsigned int v5; // esi
  KSPIN_LOCK v6; // rsi
  unsigned __int16 v7; // r12
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rsi
  _QWORD *v11; // rbx
  __int64 *v12; // rax
  __int64 v13; // rcx
  char v14; // dl
  struct _ERESOURCE *v15; // rbx
  _WORD *i; // rax
  __int64 j; // rcx
  int v18; // eax
  bool v19; // zf
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rcx
  unsigned int *v24; // rax
  unsigned int v25; // esi
  PKSPIN_LOCK v26; // rbx
  KSPIN_LOCK v27; // rsi
  struct _ERESOURCE *v28; // rsi
  PVOID *p_ExclusiveWaiters; // rbx
  void (__fastcall *v30)(_QWORD, _QWORD); // rax
  __int64 v31; // rsi
  _QWORD *v32; // rbx
  signed __int32 v33; // edx
  char v34; // r9
  signed __int32 v35; // edx
  signed __int32 v36; // ecx
  char v37; // r9
  signed __int32 v38; // edx
  signed __int32 v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  void *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  _QWORD *v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rbx
  PSLIST_ENTRY result; // rax
  __int64 v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 CompartmentUnderLock; // rax
  __int64 v56; // r8
  unsigned __int64 v57; // r13
  unsigned int v58; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v59; // rax
  ULONG_PTR *p_Signature; // r12
  _RTL_BITMAP *v61; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v62; // rcx
  __int64 v63; // rax
  __int64 v64; // r8
  _QWORD *v65; // rdx
  int v66; // ecx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rax
  void (__fastcall *v70)(__int64); // rax
  unsigned __int16 v71; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *v72; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *v73; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *v74; // [rsp+50h] [rbp-81h]
  char v75; // [rsp+58h] [rbp-79h]
  char v76; // [rsp+59h] [rbp-78h]
  unsigned int v77; // [rsp+5Ch] [rbp-75h]
  unsigned int v78; // [rsp+60h] [rbp-71h]
  PERESOURCE Resource; // [rsp+68h] [rbp-69h]
  _QWORD *v80; // [rsp+70h] [rbp-61h]
  __int64 v81; // [rsp+78h] [rbp-59h]
  _QWORD v82[3]; // [rsp+80h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-39h] BYREF
  _QWORD v84[6]; // [rsp+B0h] [rbp-21h] BYREF
  _QWORD v85[2]; // [rsp+E0h] [rbp+Fh] BYREF
  _QWORD v86[2]; // [rsp+F0h] [rbp+1Fh] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 15;
    v80 = a1;
    if ( (*((_DWORD *)v3 + 3) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v4 = TcpCompartmentSet;
      v5 = *(_DWORD *)v3[10];
      if ( v5 == 1 )
      {
        v6 = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v4, v5, 0LL);
        LOBYTE(v56) = v75;
        v6 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v4, v77, v56);
      }
      v7 = __ROR2__(*((_WORD *)v3 + 53), 8);
      v81 = v3[11];
      Resource = **(PERESOURCE **)(v6 + 32);
      v71 = v7;
      v8 = *((_QWORD *)&Resource[2].ActiveCount + HIBYTE(v7));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(Resource, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
      while ( *(_DWORD *)(v8 + 8) )
        ;
      v9 = *(_QWORD *)(v8 + 24);
      v10 = 3LL * (unsigned __int8)v7;
      v11 = (_QWORD *)(v9 + 24LL * (unsigned __int8)v7 + 8);
      if ( !*v11 )
        goto LABEL_122;
      do
      {
        if ( (_QWORD *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL) == v3 + 14 )
          break;
        v11 = (_QWORD *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( *v11 );
      if ( *v11 )
      {
        if ( (*(_DWORD *)(v9 + 24LL * (unsigned __int8)v7) & 8) != 0 )
        {
          v57 = *v11 & 0xFFFFFFFFFFFFFFFCuLL;
          v58 = ComputeHashKey(*(unsigned __int16 *)(v57 + 10), *(unsigned __int16 *)(v57 + 12), *(_QWORD *)(v57 + 16));
          v59 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v9 + 24LL * (unsigned __int8)v7 + 16), v58, 0LL);
          if ( v59 )
          {
            p_Signature = &v59[-1].Signature;
            if ( v59[-1].Signature == v57 )
            {
              RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v9 + 8 * v10 + 16), v59, 0LL);
              ExFreePoolWithTag(p_Signature, 0);
            }
            v7 = v71;
          }
        }
        v12 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
        v13 = *v12;
        *v11 = *v12;
        if ( v13 && (v13 & 3) == 0 )
          *(_QWORD *)((v13 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v11;
        if ( v81 && (*(_DWORD *)(v9 + 8 * v10) & 4) != 0 )
        {
          v61 = *(_RTL_BITMAP **)(v81 + 40);
          if ( v61 )
            RtlClearBit(v61, v7);
          v14 = 1;
        }
        else
        {
          v14 = 0;
        }
        v15 = Resource;
        for ( i = Resource[1].ExclusiveWaiters; i; i = *(_WORD **)i )
        {
          if ( v7 <= i[4] )
          {
            if ( v7 >= i[4] )
              goto LABEL_20;
            break;
          }
          if ( v7 <= i[5] )
            goto LABEL_20;
        }
        i = 0LL;
LABEL_20:
        for ( j = *(_QWORD *)(v9 + 8 * v10 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (j & 3) != 0 )
            goto LABEL_27;
        }
        if ( v14 )
        {
          *(_DWORD *)(v9 + 8 * v10) &= ~4u;
        }
        else if ( !i )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v7);
        }
        v18 = *(_DWORD *)(v9 + 8 * v10);
        if ( (v18 & 8) != 0 )
        {
          v62 = *(_RTL_DYNAMIC_HASH_TABLE **)(v9 + 8 * v10 + 16);
          *(_DWORD *)(v9 + 8 * v10) = v18 & 0xFFFFFFF7;
          if ( v62 )
          {
            RtlDeleteHashTable(v62);
            *(_QWORD *)(v9 + 8 * v10 + 16) = 0LL;
          }
        }
        v19 = (*(_WORD *)(v8 + 16))-- == 1;
        if ( v19 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 20), 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag(*(PVOID *)(v8 + 24), 0);
          *(_QWORD *)(v8 + 24) = 0LL;
        }
      }
      else
      {
LABEL_122:
        v15 = Resource;
      }
LABEL_27:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseResourceLite(v15);
      KeLeaveCriticalRegion();
      v21 = v3[11];
      if ( v21 )
        TcpCheckAndDeplumbWakePattern(v3[3], v21, *((unsigned __int16 *)v3 + 53), (_DWORD)v3 + 264, (__int64)(v3 + 18));
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x8000) != 0 )
      {
        v85[0] = v3;
        v85[1] = 0LL;
        Template_phqp(
          v20,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v85,
          (_DWORD)v3,
          __ROR2__(*((_WORD *)v3 + 53), 8),
          0,
          0);
      }
      a1 = v80;
    }
    v22 = v3[11];
    if ( v22 )
    {
      v52 = v3[12];
      memset(&v84[1], 0, 0x28uLL);
      v84[0] = *(_QWORD *)(v52 + 40);
      v53 = *(_QWORD *)(v52 + 48);
      v84[3] = v22;
      (*(void (__fastcall **)(_QWORD *))(v53 + 184))(v84);
    }
    v23 = v3[12];
    if ( v23 != v3[3] )
      InetDereferenceAf(v23);
    v24 = (unsigned int *)v3[10];
    if ( v24 )
    {
      v25 = *v24;
      v26 = TcpCompartmentSet;
      if ( *v24 == 1 )
      {
        v27 = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        v63 = InetGetCompartmentUnderLock(v26, v25, 0LL);
        LOBYTE(v64) = v76;
        v27 = v63;
        RtlReleaseScalableReadLock(v26, v78, v64);
      }
      v28 = **(struct _ERESOURCE ***)(v27 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v28, 1u);
      p_ExclusiveWaiters = &v28[1].ExclusiveWaiters;
      while ( *p_ExclusiveWaiters )
      {
        if ( v3 == *((_QWORD **)*p_ExclusiveWaiters + 3) )
        {
          v65 = *p_ExclusiveWaiters;
          *p_ExclusiveWaiters = *(PVOID *)*p_ExclusiveWaiters;
          DeleteExclusion(v28, v65);
        }
        else
        {
          p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
        }
      }
      ExReleaseResourceLite(v28);
      KeLeaveCriticalRegion();
    }
    v30 = (void (__fastcall *)(_QWORD, _QWORD))v3[16];
    if ( v30 )
      v30(v3[17], 0LL);
    v31 = v3[9];
    if ( v31 )
    {
      v32 = *(_QWORD **)(v31 + 664);
      if ( v32 )
      {
        if ( *v32 )
          EQoSDereferenceQoSFlow(*v32);
        v66 = *(_DWORD *)(v31 + 656);
        if ( (*(_BYTE *)(v31 + 656) & 1) != 0 || (v66 & 2) != 0 && (v66 & 0x20) == 0 )
        {
          v67 = v32[1];
          if ( v67 )
            EQoSDereferenceQoSProfile(v67);
          v68 = v32[2];
          if ( v68 )
            EQoSDereferenceQoSFlow(v68);
        }
        ExFreePoolWithTag(v32, 0x65535145u);
        *(_QWORD *)(v31 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v31);
      if ( (*(_DWORD *)(v31 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v31, 2LL);
      if ( (*(_DWORD *)(v31 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v31, 23LL);
      v72 = (volatile signed __int32 *)(v31 + 104);
      while ( 1 )
      {
        v33 = *v72;
        if ( (*v72 & 1) == 0 )
          break;
        if ( v33 == _InterlockedCompareExchange(v72, v33 & 0xFFFFFFFE, v33) )
        {
          if ( (v33 & 0xFFFFFFFC) == 0 && (v33 & 2) != 1 )
            (*(void (__fastcall **)(_QWORD))(v31 + 120))(*(_QWORD *)(v31 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v31 + 544) )
      {
        v73 = (volatile signed __int32 *)(v31 + 104);
        v34 = *(_BYTE *)(v31 + 108);
        do
        {
          v36 = *v73 & 3 | (4 * ((unsigned __int32)*v73 >> 2) - 4);
          if ( v34 && ((4 * ((unsigned __int32)*v73 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v36 |= 2u;
          v35 = *v73;
        }
        while ( v35 != _InterlockedCompareExchange(v73, v36, v35) );
        if ( (v36 & 0xFFFFFFFC) == 0 && (v36 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v31 + 120))(*(_QWORD *)(v31 + 112));
      }
      if ( *(_DWORD *)(v31 + 24) == 6 )
      {
        if ( (*(_DWORD *)(v31 + 32) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v31 + 48);
          FwppStreamDeleteDpcQueue(v31 + 48);
        }
        if ( *(_DWORD *)(v31 + 24) == 6 && (*(_DWORD *)(v31 + 32) & 0x10) == 0 )
          goto LABEL_67;
      }
      if ( (*(_DWORD *)(v31 + 32) & 0x200) == 0 )
      {
LABEL_67:
        v74 = (volatile signed __int32 *)(v31 + 104);
        v37 = *(_BYTE *)(v31 + 108);
        do
        {
          v39 = *v74 & 3 | (4 * ((unsigned __int32)*v74 >> 2) - 4);
          if ( v37 && ((4 * ((unsigned __int32)*v74 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v39 |= 2u;
          v38 = *v74;
        }
        while ( v38 != _InterlockedCompareExchange(v74, v39, v38) );
        if ( (v39 & 0xFFFFFFFC) == 0 && (v39 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v31 + 120))(*(_QWORD *)(v31 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v31 + 624);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v31 + 624);
      }
    }
    v40 = v3[23];
    if ( v40 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[3] + 48LL) + 296LL))(v40);
    v41 = v3[26];
    if ( v41 )
    {
      v54 = v3[25];
      if ( v54 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v41 + 48) + 296LL))(v54);
      InetDereferenceAf(v3[26]);
    }
    v42 = v3[6];
    if ( v42 )
      ObDereferenceSecurityDescriptor(v42, 1LL);
    v43 = (void *)v3[5];
    if ( v43 )
      ObfDereferenceObject(v43);
    ObfDereferenceObject((PVOID)v3[4]);
    v44 = v3[10];
    if ( v44 )
    {
      v45 = v3[3];
      v82[2] = 0LL;
      v82[1] = v44;
      v82[0] = *(_QWORD *)(v45 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v45 + 48) + 256LL))(v82);
    }
    if ( v3[34] )
      NetioNrtDisassociateContext(v3);
    v46 = (_QWORD *)v3[3];
    v47 = v46[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v47
                                      + (unsigned int)(*(_DWORD *)(v47 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v47 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v47 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v46);
    }
    v48 = v3[2];
    if ( !*(_DWORD *)(v48 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 16), 0xFFFFFFFF) == 1 )
    {
      v69 = *(_QWORD *)(v48 + 24);
      if ( v69 )
      {
        v70 = *(void (__fastcall **)(__int64))(v69 + 760);
        if ( v70 )
          v70(v48);
        InetDereferenceTransport(*(_QWORD *)(v48 + 24));
      }
      v46 = *(_QWORD **)(v48 + 48);
      if ( v46 )
        NmrProviderDetachClientComplete(v46);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v86[0] = v3;
      v86[1] = 0LL;
      EtwEx_tidActivityInfo(v46, &ActivityStop, v86);
    }
    v49 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v49 >= *(_DWORD *)TcpEndpointPool )
      v49 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v50 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v49);
    if ( !*(_BYTE *)(v50 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v49));
    ++*(_DWORD *)(v50 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v50) >= *(_WORD *)(v50 + 16) )
    {
      ++*(_DWORD *)(v50 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v50 + 56))(v3, v50);
    }
    else
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v50, (PSLIST_ENTRY)v3);
    }
  }
  while ( a1 );
  return result;
}

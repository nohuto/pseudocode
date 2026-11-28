/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640
 * Callers:
 *     TcpTlEndpointCloseEndpoint @ 0x1C00370D0 (TcpTlEndpointCloseEndpoint.c)
 *     TcpDereferenceEndpoint @ 0x1C0064690 (TcpDereferenceEndpoint.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0067FB0 (TcpCreateListenerInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0071F30 (TcpBindEndpointInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     AleNotifyEndpointTeardown @ 0x1C0090A38 (AleNotifyEndpointTeardown.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0090AF0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00A1B0C (TcpCheckAndDeplumbWakePattern.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 *     EQoSDereferenceQoSProfile @ 0x1C015ADF8 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0162108 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 *     ComputeHashKey @ 0x1C01B2598 (ComputeHashKey.c)
 *     DeleteExclusion @ 0x1C01B3AC4 (DeleteExclusion.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  PVOID v4; // rbx
  unsigned int v5; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v7; // r12
  struct _ERESOURCE *v8; // rsi
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rsi
  _QWORD *v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rcx
  char v16; // r8
  struct _ERESOURCE *v17; // rbx
  _WORD *i; // rax
  unsigned __int16 v19; // cx
  __int64 j; // rcx
  int v21; // eax
  bool v22; // zf
  __int64 v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // rcx
  unsigned int *v26; // rax
  unsigned int v27; // esi
  PVOID v28; // rbx
  __int64 v29; // rsi
  struct _ERESOURCE *v30; // rsi
  PVOID *p_ExclusiveWaiters; // rbx
  void (__fastcall *v32)(_QWORD, _QWORD); // rax
  __int64 v33; // rsi
  _QWORD *v34; // rbx
  signed __int32 v35; // ecx
  char v36; // r9
  signed __int32 v37; // edx
  unsigned __int32 v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  void *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rbx
  unsigned int v48; // r8d
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 v51; // rbx
  PSLIST_ENTRY result; // rax
  char v53; // r9
  signed __int32 v54; // edx
  unsigned __int32 v55; // ecx
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rcx
  unsigned __int64 v59; // r15
  unsigned int v60; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v61; // rax
  ULONG_PTR *p_Signature; // r12
  _RTL_BITMAP *v63; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v64; // rcx
  _QWORD *v65; // rdx
  int v66; // ecx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rax
  void (__fastcall *v70)(__int64); // rax
  char v71; // [rsp+28h] [rbp-A9h]
  unsigned __int16 v72; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *v73; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *v74; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *v75; // [rsp+50h] [rbp-81h]
  KIRQL v76; // [rsp+58h] [rbp-79h] BYREF
  KIRQL v77[3]; // [rsp+59h] [rbp-78h] BYREF
  unsigned int v78; // [rsp+5Ch] [rbp-75h] BYREF
  unsigned int v79; // [rsp+60h] [rbp-71h] BYREF
  PERESOURCE Resource; // [rsp+68h] [rbp-69h]
  _QWORD *v81; // [rsp+70h] [rbp-61h]
  __int64 v82; // [rsp+78h] [rbp-59h]
  _QWORD v83[3]; // [rsp+80h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-39h] BYREF
  _QWORD v85[6]; // [rsp+B0h] [rbp-21h] BYREF
  _QWORD v86[2]; // [rsp+E0h] [rbp+Fh] BYREF
  _QWORD v87[2]; // [rsp+F0h] [rbp+1Fh] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 15;
    v81 = a1;
    if ( (*((_DWORD *)v3 + 3) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v4 = TcpCompartmentSet;
      v5 = *(_DWORD *)v3[10];
      if ( v5 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v78, &v76);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v4, v5, 0LL);
        RtlReleaseScalableReadLock((__int64)v4, v78, v76);
      }
      v7 = __ROR2__(*((_WORD *)v3 + 53), 8);
      v8 = **(struct _ERESOURCE ***)(CompartmentUnderLock + 32);
      v82 = v3[11];
      Resource = v8;
      v72 = v7;
      v9 = *((_QWORD *)&v8[2].ActiveCount + HIBYTE(v7));
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v8, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
      while ( *(_DWORD *)(v9 + 8) )
        ;
      v10 = *(_QWORD *)(v9 + 24);
      v11 = 3LL * (unsigned __int8)v7;
      v12 = (_QWORD *)(v10 + 24LL * (unsigned __int8)v7 + 8);
      if ( !*v12 )
        goto LABEL_128;
      do
      {
        if ( (_QWORD *)(*v12 & 0xFFFFFFFFFFFFFFFCuLL) == v3 + 14 )
          break;
        v12 = (_QWORD *)(*v12 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( *v12 );
      if ( *v12 )
      {
        if ( (*(_DWORD *)(v10 + 24LL * (unsigned __int8)v7) & 8) != 0 )
        {
          v59 = *v12 & 0xFFFFFFFFFFFFFFFCuLL;
          v60 = ComputeHashKey(*(unsigned __int16 *)(v59 + 10), *(unsigned __int16 *)(v59 + 12), *(_QWORD *)(v59 + 16));
          v61 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v10 + 24LL * (unsigned __int8)v7 + 16), v60, 0LL);
          if ( v61 )
          {
            p_Signature = &v61[-1].Signature;
            if ( v61[-1].Signature == v59 )
            {
              RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v10 + 8 * v11 + 16), v61, 0LL);
              ExFreePoolWithTag(p_Signature, 0);
            }
            v7 = v72;
          }
        }
        v13 = (__int64 *)(*v12 & 0xFFFFFFFFFFFFFFFCuLL);
        v14 = *v13;
        *v12 = *v13;
        if ( v14 && (v14 & 3) == 0 )
          *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v12;
        if ( v82 && (*(_DWORD *)(v10 + 8 * v11) & 4) != 0 )
        {
          v63 = *(_RTL_BITMAP **)(v82 + 40);
          if ( v63 )
            RtlClearBit(v63, v7);
          v16 = 1;
        }
        else
        {
          v16 = 0;
        }
        v17 = Resource;
        for ( i = Resource[1].ExclusiveWaiters; i; i = *(_WORD **)i )
        {
          v19 = i[4];
          if ( v7 <= v19 )
          {
            if ( v7 >= v19 )
              goto LABEL_23;
            break;
          }
          if ( v7 <= i[5] )
            goto LABEL_23;
        }
        i = 0LL;
LABEL_23:
        for ( j = *(_QWORD *)(v10 + 8 * v11 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (j & 3) != 0 )
            goto LABEL_30;
        }
        if ( v16 )
        {
          *(_DWORD *)(v10 + 8 * v11) &= ~4u;
        }
        else if ( !i )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v7);
        }
        v21 = *(_DWORD *)(v10 + 8 * v11);
        if ( (v21 & 8) != 0 )
        {
          v64 = *(_RTL_DYNAMIC_HASH_TABLE **)(v10 + 8 * v11 + 16);
          *(_DWORD *)(v10 + 8 * v11) = v21 & 0xFFFFFFF7;
          if ( v64 )
          {
            RtlDeleteHashTable(v64);
            *(_QWORD *)(v10 + 8 * v11 + 16) = 0LL;
          }
        }
        v22 = (*(_WORD *)(v9 + 16))-- == 1;
        if ( v22 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 20), 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag(*(PVOID *)(v9 + 24), 0);
          *(_QWORD *)(v9 + 24) = 0LL;
        }
      }
      else
      {
LABEL_128:
        v17 = Resource;
      }
LABEL_30:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseResourceLite(v17);
      KeLeaveCriticalRegion();
      v23 = v3[11];
      if ( v23 )
        TcpCheckAndDeplumbWakePattern(v3[3], v23, *((unsigned __int16 *)v3 + 53), (_DWORD)v3 + 264, (__int64)(v3 + 18));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x8000) != 0 )
      {
        v86[1] = 0LL;
        v71 = __ROR2__(*((_WORD *)v3 + 53), 8);
        v86[0] = v3;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v86,
          (_DWORD)v3,
          v71,
          0,
          0);
      }
      a1 = v81;
    }
    v24 = v3[11];
    if ( v24 )
    {
      v56 = v3[12];
      memset(&v85[1], 0, 0x28uLL);
      v85[0] = *(_QWORD *)(v56 + 40);
      v57 = *(_QWORD *)(v56 + 48);
      v85[3] = v24;
      (*(void (__fastcall **)(_QWORD *))(v57 + 184))(v85);
    }
    v25 = v3[12];
    if ( v25 != v3[3] )
      InetDereferenceAf(v25);
    v26 = (unsigned int *)v3[10];
    if ( v26 )
    {
      v27 = *v26;
      v28 = TcpCompartmentSet;
      if ( *v26 == 1 )
      {
        v29 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v79, v77);
        v29 = InetGetCompartmentUnderLock(v28, v27, 0LL);
        RtlReleaseScalableReadLock((__int64)v28, v79, v77[0]);
      }
      v30 = **(struct _ERESOURCE ***)(v29 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v30, 1u);
      p_ExclusiveWaiters = &v30[1].ExclusiveWaiters;
      while ( *p_ExclusiveWaiters )
      {
        if ( v3 == *((_QWORD **)*p_ExclusiveWaiters + 3) )
        {
          v65 = *p_ExclusiveWaiters;
          *p_ExclusiveWaiters = *(PVOID *)*p_ExclusiveWaiters;
          DeleteExclusion(v30, v65);
        }
        else
        {
          p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
        }
      }
      ExReleaseResourceLite(v30);
      KeLeaveCriticalRegion();
    }
    v32 = (void (__fastcall *)(_QWORD, _QWORD))v3[16];
    if ( v32 )
      v32(v3[17], 0LL);
    v33 = v3[9];
    if ( v33 )
    {
      v34 = *(_QWORD **)(v33 + 664);
      if ( v34 )
      {
        if ( *v34 )
          EQoSDereferenceQoSFlow(*v34);
        v66 = *(_DWORD *)(v33 + 656);
        if ( (*(_BYTE *)(v33 + 656) & 1) != 0 || (v66 & 2) != 0 && (v66 & 0x20) == 0 )
        {
          v67 = v34[1];
          if ( v67 )
            EQoSDereferenceQoSProfile(v67);
          v68 = v34[2];
          if ( v68 )
            EQoSDereferenceQoSFlow(v68);
        }
        ExFreePoolWithTag(v34, 0x65535145u);
        *(_QWORD *)(v33 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v33);
      if ( (*(_DWORD *)(v33 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v33, 2LL);
      if ( (*(_DWORD *)(v33 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v33, 23LL);
      v73 = (volatile signed __int32 *)(v33 + 104);
      while ( 1 )
      {
        v35 = *v73;
        if ( (*v73 & 1) == 0 )
          break;
        if ( v35 == _InterlockedCompareExchange(v73, v35 & 0xFFFFFFFE, v35) )
        {
          if ( (v35 & 0xFFFFFFFE) < 4 )
            (*(void (__fastcall **)(_QWORD))(v33 + 120))(*(_QWORD *)(v33 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v33 + 544) )
      {
        v75 = (volatile signed __int32 *)(v33 + 104);
        v53 = *(_BYTE *)(v33 + 108);
        do
        {
          v55 = *v75 & 3 | (4 * ((unsigned __int32)*v75 >> 2) - 4);
          if ( v53 && v55 < 4 )
            v55 |= 2u;
          v54 = *v75;
        }
        while ( v54 != _InterlockedCompareExchange(v75, v55, v54) );
        if ( v55 < 4 && (v55 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v33 + 120))(*(_QWORD *)(v33 + 112));
      }
      if ( *(_DWORD *)(v33 + 24) == 6 )
      {
        if ( (*(_DWORD *)(v33 + 32) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v33 + 48);
          FwppStreamDeleteDpcQueue(v33 + 48);
        }
        if ( *(_DWORD *)(v33 + 24) == 6 && (*(_DWORD *)(v33 + 32) & 0x10) == 0 )
          goto LABEL_67;
      }
      if ( (*(_DWORD *)(v33 + 32) & 0x200) == 0 )
      {
LABEL_67:
        v74 = (volatile signed __int32 *)(v33 + 104);
        v36 = *(_BYTE *)(v33 + 108);
        do
        {
          v38 = *v74 & 3 | (4 * ((unsigned __int32)*v74 >> 2) - 4);
          if ( v36 && v38 < 4 )
            v38 |= 2u;
          v37 = *v74;
        }
        while ( v37 != _InterlockedCompareExchange(v74, v38, v37) );
        if ( v38 < 4 && ((v38 & 1) == 0 || (v38 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v33 + 120))(*(_QWORD *)(v33 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v33 + 624);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v33 + 624);
      }
    }
    v39 = v3[23];
    if ( v39 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3[3] + 48LL) + 296LL))(v39);
    v40 = v3[26];
    if ( v40 )
    {
      v58 = v3[25];
      if ( v58 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v40 + 48) + 296LL))(v58);
      InetDereferenceAf(v3[26]);
    }
    v41 = v3[6];
    if ( v41 )
      ObDereferenceSecurityDescriptor(v41, 1LL);
    v42 = (void *)v3[5];
    if ( v42 )
      ObfDereferenceObject(v42);
    ObfDereferenceObject((PVOID)v3[4]);
    v43 = v3[10];
    if ( v43 )
    {
      v44 = v3[3];
      v83[2] = 0LL;
      v83[1] = v43;
      v83[0] = *(_QWORD *)(v44 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v44 + 48) + 256LL))(v83);
    }
    if ( v3[34] )
      NetioNrtDisassociateContext(v3);
    v45 = (_QWORD *)v3[3];
    v46 = v45[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v46
                                      + (unsigned int)(*(_DWORD *)(v46 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v46 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v46 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v45);
    }
    v47 = v3[2];
    if ( !*(_DWORD *)(v47 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 16), 0xFFFFFFFF) == 1 )
    {
      v69 = *(_QWORD *)(v47 + 24);
      if ( v69 )
      {
        v70 = *(void (__fastcall **)(__int64))(v69 + 760);
        if ( v70 )
          v70(v47);
        InetDereferenceTransport(*(_QWORD *)(v47 + 24));
      }
      v45 = *(_QWORD **)(v47 + 48);
      if ( v45 )
        NmrProviderDetachClientComplete(v45);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v87[0] = v3;
      v87[1] = 0LL;
      EtwEx_tidActivityInfo(v45, &ActivityStop, v87);
    }
    v48 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v49 = *((_QWORD *)TcpEndpointPool + 4);
    v50 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v48 < *(_DWORD *)TcpEndpointPool )
      v50 = v48;
    v51 = *(_QWORD *)(v49 + 8 * v50);
    if ( !*(_BYTE *)(v51 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v49 + 8 * v50));
    ++*(_DWORD *)(v51 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v51) >= *(_WORD *)(v51 + 16) )
    {
      ++*(_DWORD *)(v51 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v51 + 56))(v3, v51);
    }
    else
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v51, (PSLIST_ENTRY)v3);
    }
  }
  while ( a1 );
  return result;
}

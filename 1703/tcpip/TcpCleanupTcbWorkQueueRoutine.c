/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90
 * Callers:
 *     TcpAbortTcb @ 0x1C0001BC0 (TcpAbortTcb.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C003C9C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpContinueCreateAndConnect @ 0x1C0042AFC (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     TcpRequestReceive @ 0x1C0064290 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006DE90 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C006E120 (TcpTcbSendDatagramsComplete.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpEnumerateConnections @ 0x1C007BFA8 (TcpEnumerateConnections.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpLoopbackTcbSend @ 0x1C00B0CE0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B0FD0 (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C004B7CC (TcpDereferenceListener.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     AleNotifyEndpointTeardown @ 0x1C0076DE4 (AleNotifyEndpointTeardown.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007E940 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     InetReleasePort @ 0x1C00A1A34 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0150C74 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0157F00 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  signed __int32 v7; // ecx
  char v8; // r9
  signed __int32 v9; // edx
  signed __int32 v10; // ecx
  char v11; // r9
  signed __int32 v12; // edx
  signed __int32 v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  void (__fastcall *v20)(_QWORD, _QWORD); // rax
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rcx
  void *v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r9
  unsigned int LockArray_high; // ecx
  __int64 v32; // r8
  unsigned int v33; // ecx
  unsigned __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rbx
  PSLIST_ENTRY result; // rax
  unsigned int *v39; // rcx
  PKSPIN_LOCK v40; // rbx
  unsigned int v41; // edi
  __int64 CompartmentUnderLock; // rdi
  unsigned __int16 v43; // dx
  __int64 v44; // rbx
  int v45; // eax
  int v46; // ecx
  __int64 v47; // rdi
  __int64 v48; // rbx
  int *v49; // rdx
  int v50; // ecx
  __int64 v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // rax
  unsigned __int16 v60; // dx
  int v61; // eax
  unsigned __int16 v62; // cx
  PERESOURCE *CompartmentContext; // rax
  int v64; // ecx
  int v65; // ecx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rax
  void (__fastcall *v70)(__int64); // rax
  char v71; // [rsp+20h] [rbp-E0h]
  char v72; // [rsp+20h] [rbp-E0h]
  volatile signed __int32 *v73; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v74; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v75; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v76; // [rsp+48h] [rbp-B8h]
  unsigned int v77; // [rsp+4Ch] [rbp-B4h]
  _QWORD v78[3]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v79[2]; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v81[8]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v82[14]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v83[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v84[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v85[2]; // [rsp+160h] [rbp+60h] BYREF

  do
  {
    v2 = a1 - 64;
    v3 = *((_DWORD *)a1 - 99);
    a1 = (_QWORD *)*a1;
    if ( (v3 & 1) != 0 )
    {
      v39 = (unsigned int *)v2[93];
      if ( v39 )
      {
        if ( (v3 & 2) == 0
          || (v59 = InetGetCompartmentContext(TcpCompartmentSet, *v39),
              v60 = __ROR2__(*((_WORD *)v2 + 56), 8),
              v61 = *(_DWORD *)(*(_QWORD *)v59 + 156LL),
              (v62 = __ROR2__(v61, 8)) != 0)
          && v60 >= v62
          && v60 <= (unsigned __int16)(v62 + HIWORD(v61) - 1) )
        {
          if ( *((_WORD *)v2 + 56) )
          {
            v40 = TcpCompartmentSet;
            v41 = *(_DWORD *)v2[93];
            if ( v41 == 1 )
            {
              CompartmentUnderLock = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v40, v41, 0LL);
              RtlReleaseScalableReadLock(v40, v77, v76);
            }
            v43 = __ROR2__(*((_WORD *)v2 + 56), 8);
            v44 = **(_QWORD **)(CompartmentUnderLock + 32);
            v45 = *(_DWORD *)(v44 + 156);
            v46 = (unsigned __int16)v45;
            LOWORD(v46) = __ROR2__(v45, 8);
            if ( !(_WORD)v46 || v43 < (unsigned __int16)v46 || v43 > (unsigned __int16)(v46 + HIWORD(v45) - 1) )
            {
              v47 = (unsigned __int8)v43;
              v48 = *(_QWORD *)(v44 + 8LL * HIBYTE(v43) + 232);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v48, &LockHandle);
              while ( *(_DWORD *)(v48 + 8) )
                ;
              v49 = (int *)(*(_QWORD *)(v48 + 24) + 24 * v47);
              v50 = *v49 & 0x1F | (32 * (((unsigned int)*v49 >> 5) - 1));
              *v49 = v50;
              if ( (v50 & 0xFFFFFFE0) == 0
                && _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 20), 0xFFFFFFFF) == 1 )
              {
                ExFreePoolWithTag(*(PVOID *)(v48 + 24), 0);
                *(_QWORD *)(v48 + 24) = 0LL;
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            if ( dword_1C01DE0A4 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 305) & 0x200) != 0)
              && (dword_1C01E4FD4 & 0x8000) != 0 )
            {
              v84[1] = 0LL;
              v72 = __ROR2__(*((_WORD *)v2 + 56), 8);
              v84[0] = v2;
              Template_phqp(v46, (unsigned int)&TCP_RELEASE_PORT, (unsigned int)v84, (_DWORD)v2, v72, 1, 0);
            }
          }
        }
        else
        {
          CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(unsigned int *)v2[93]);
          InetReleasePort(*CompartmentContext);
          if ( dword_1C01DE0A4 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v64 = 512, (*((_WORD *)v2 + 305) & 0x200) != 0) )
            {
              if ( (dword_1C01E4FD4 & 0x8000) != 0 )
              {
                v83[1] = 0LL;
                v71 = __ROR2__(*((_WORD *)v2 + 56), 8);
                v83[0] = v2;
                Template_phqp(v64, (unsigned int)&TCP_RELEASE_PORT, (unsigned int)v83, (_DWORD)v2, v71, 0, 0);
              }
            }
          }
        }
      }
    }
    else
    {
      v4 = v2[78];
      if ( v4 )
        TcpDereferenceListener(v4);
    }
    v5 = v2[83];
    if ( !v5 )
      goto LABEL_28;
    v6 = *(_QWORD **)(v5 + 664);
    if ( v6 )
    {
      if ( *v6 )
        EQoSDereferenceQoSFlow(*v6);
      v65 = *(_DWORD *)(v5 + 656);
      if ( (*(_BYTE *)(v5 + 656) & 1) != 0 )
      {
        v66 = v6[1];
        if ( v66 )
          EQoSDereferenceQoSProfile(v66);
        v67 = v6[2];
        if ( !v67 )
          goto LABEL_156;
      }
      else
      {
        if ( (v65 & 2) == 0 || (v65 & 0x20) != 0 )
          goto LABEL_156;
        v68 = v6[1];
        if ( v68 )
          EQoSDereferenceQoSProfile(v68);
        v67 = v6[2];
        if ( !v67 )
          goto LABEL_156;
      }
      EQoSDereferenceQoSFlow(v67);
LABEL_156:
      ExFreePoolWithTag(v6, 0x65535145u);
      *(_QWORD *)(v5 + 664) = 0LL;
    }
    WfpStreamEndpointCleanupBegin(v5);
    if ( (*(_DWORD *)(v5 + 36) & 4) != 0 )
      AleNotifyEndpointTeardown(v5, 2LL);
    if ( (*(_DWORD *)(v5 + 36) & 8) != 0 )
      AleNotifyEndpointTeardown(v5, 23LL);
    v73 = (volatile signed __int32 *)(v5 + 104);
    while ( 1 )
    {
      v7 = *v73;
      if ( (*v73 & 1) == 0 )
        break;
      if ( v7 == _InterlockedCompareExchange(v73, v7 & 0xFFFFFFFE, v7) )
      {
        if ( (v7 & 0xFFFFFFFC) == 0 && (v7 & 2) != 1 )
          (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
        break;
      }
    }
    if ( *(_QWORD *)(v5 + 544) )
    {
      v74 = (volatile signed __int32 *)(v5 + 104);
      v8 = *(_BYTE *)(v5 + 108);
      do
      {
        v10 = *v74 & 3 | (4 * ((unsigned __int32)*v74 >> 2) - 4);
        if ( v8 && ((4 * ((unsigned __int32)*v74 >> 2) - 4) & 0xFFFFFFFC) == 0 )
          v10 |= 2u;
        v9 = *v74;
      }
      while ( v9 != _InterlockedCompareExchange(v74, v10, v9) );
      if ( (v10 & 0xFFFFFFFC) == 0 && (v10 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
    }
    if ( *(_DWORD *)(v5 + 24) == 6 )
    {
      if ( (*(_DWORD *)(v5 + 32) & 0x410) == 0x400 )
      {
        KfdAleNotifyFlowDeletion(v5 + 48);
        FwppStreamDeleteDpcQueue(v5 + 48);
      }
      if ( *(_DWORD *)(v5 + 24) == 6 && (*(_DWORD *)(v5 + 32) & 0x10) == 0 )
        goto LABEL_22;
    }
    if ( (*(_DWORD *)(v5 + 32) & 0x200) == 0 )
    {
LABEL_22:
      v75 = (volatile signed __int32 *)(v5 + 104);
      v11 = *(_BYTE *)(v5 + 108);
      do
      {
        v13 = *v75 & 3 | (4 * ((unsigned __int32)*v75 >> 2) - 4);
        if ( v11 && ((4 * ((unsigned __int32)*v75 >> 2) - 4) & 0xFFFFFFFC) == 0 )
          v13 |= 2u;
        v12 = *v75;
      }
      while ( v12 != _InterlockedCompareExchange(v75, v13, v12) );
      if ( (v13 & 0xFFFFFFFC) == 0 && (v13 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
    }
    else if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&endpointCleanupWorkQueue, v5 + 624);
    }
    else
    {
      WfpAlepEndpointCleanupWorkQueueRoutine(v5 + 624);
    }
LABEL_28:
    v14 = v2[75] & 7;
    if ( (*((_WORD *)v2 + 305) & 0x800) != 0
      && (unsigned int)v14 <= 7
      && *((_QWORD *)&CcmDispatchTable + 5 * ((_BYTE)v2[75] & 7) + 3) )
    {
      _mm_lfence();
      v15 = 40LL * (v2[75] & 7);
      v16 = *(_QWORD *)((char *)&CcmDispatchTable + v15 + 8);
      (*(void (__fastcall **)(_QWORD *))((char *)&CcmDispatchTable + v15 + 24))(v2 + 25);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 16), 0xFFFFFFFE) == 3 )
      {
        memset((char *)&CcmDispatchTable + 40 * *(int *)(v16 + 40), 0, 0x28uLL);
        NmrClientDetachProviderComplete(*(HANDLE *)(v16 + 56));
      }
      *((_WORD *)v2 + 305) &= ~0x800u;
    }
    v17 = v2[84];
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[2] + 48LL) + 296LL))(v17);
    if ( (*((_BYTE *)v2 + 610) & 8) != 0 )
    {
      v57 = v2[3];
      if ( v57 )
      {
        memset(v82, 0, 0x68uLL);
        v58 = v2[2];
        v82[0] = v57;
        v82[9] = 0LL;
        LODWORD(v82[2]) = 32;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v58 + 48) + 96LL))(v82);
      }
    }
    if ( v2[3] )
    {
      v79[0] = v2[3];
      v18 = v2[2];
      v79[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v18 + 48) + 80LL))(v79, v14);
    }
    v19 = v2[85];
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[2] + 48LL) + 160LL))(v19);
    v20 = (void (__fastcall *)(_QWORD, _QWORD))v2[61];
    if ( v20 )
      v20(v2[62], 0LL);
    v21 = (void *)v2[89];
    if ( v21 )
      ExFreePoolWithTag(v21, 0);
    v22 = (void *)v2[90];
    if ( v22 )
      ExFreePoolWithTag(v22, 0);
    v23 = (void *)v2[60];
    if ( v23 )
      ExFreePoolWithTag(v23, 0);
    if ( v2[86] )
    {
      if ( (v2[73] & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v2[86], 0);
      }
      if ( (v2[73] & 4) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[86] + 8LL), 0);
      if ( (v2[73] & 2) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[86] + 16LL), 0);
      if ( (v2[73] & 8) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[86] + 24LL), 0);
      if ( (v2[73] & 0x10) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[86] + 32LL), 0);
      if ( (v2[73] & 0x20) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[86] + 40LL), 0);
      v51 = *(_QWORD *)(v2[86] + 48LL);
      if ( v51 )
        FsbFree(v51);
      if ( *((char *)v2 + 584) < 0 )
      {
        v52 = *(_QWORD *)(v2[86] + 56LL);
        v53 = *(_QWORD *)(v52 + 32);
        if ( v53 )
        {
          FsbFree(v53);
          *(_QWORD *)(v52 + 32) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(v2[86] + 56LL), 0);
      }
      v54 = *(_QWORD *)(v2[86] + 64LL);
      if ( v54 )
      {
        v55 = *(_QWORD *)(v54 + 32);
        if ( v55 )
        {
          FsbFree(v55);
          *(_QWORD *)(v54 + 32) = 0LL;
        }
        FsbFree(*(_QWORD *)(v2[86] + 64LL));
      }
      v56 = *(_QWORD *)(v2[86] + 72LL);
      if ( v56 )
        FsbFree(v56);
      ExFreePoolWithTag((PVOID)v2[86], 0);
      v2[86] = 0LL;
    }
    v24 = (void *)v2[88];
    if ( v24 )
      ExFreePoolWithTag(v24, 0);
    v25 = v2[80];
    if ( v25 )
      ObDereferenceSecurityDescriptor(v25, 1LL);
    ObfDereferenceObject((PVOID)v2[79]);
    v26 = (void *)v2[87];
    if ( v26 && v26 != &InvalidOcb )
      FsbFree(v26);
    if ( (*((_BYTE *)v2 + 610) & 2) == 0 )
    {
      v27 = v2[4];
      if ( v27 )
      {
        memset(&v81[1], 0, 0x38uLL);
        v81[0] = v27;
        NetioNcmTlObjectRequest(v81, 2LL);
        if ( v81[6] )
          ExFreePoolWithTag((PVOID)v81[6], 0);
        NetioNcmTlObjectRequest(v81, 4LL);
      }
    }
    if ( v2[94] )
      NetioNrtDisassociateContext(v2);
    v28 = v2[93];
    if ( v28 )
    {
      v29 = v2[2];
      v78[2] = 0LL;
      v78[1] = v28;
      v78[0] = *(_QWORD *)(v29 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v29 + 48) + 256LL))(v78);
    }
    v30 = v2[2];
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v32 = *(_QWORD *)(v30 + 16);
    if ( *(_DWORD *)(v32 + 20) == 48 )
      v33 = LockArray_high % 0x30;
    else
      v33 = LockArray_high % *(_DWORD *)(v32 + 20);
    v34 = *(_DWORD *)(v32 + 16) * v33;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v32 + (unsigned int)v34),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v30);
    }
    v35 = v2[1];
    if ( !*(_DWORD *)(v35 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 16), 0xFFFFFFFF) == 1 )
    {
      v69 = *(_QWORD *)(v35 + 24);
      if ( v69 )
      {
        v70 = *(void (__fastcall **)(__int64))(v69 + 760);
        if ( v70 )
          v70(v35);
        InetDereferenceTransport(*(_QWORD *)(v35 + 24));
      }
      v34 = *(_QWORD *)(v35 + 48);
      if ( v34 )
        NmrProviderDetachClientComplete((HANDLE)v34);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v85[0] = v2;
      v85[1] = 0LL;
      EtwEx_tidActivityInfo(v34, &ActivityStop, v85);
    }
    v36 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v36 >= *(_DWORD *)TcpEndpointPool )
      v36 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v37 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v36);
    if ( !*(_BYTE *)(v37 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v36));
    ++*(_DWORD *)(v37 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v37) < *(_WORD *)(v37 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v37, (PSLIST_ENTRY)v2);
    }
    else
    {
      ++*(_DWORD *)(v37 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v37 + 56))(v2, v37);
    }
  }
  while ( a1 );
  return result;
}

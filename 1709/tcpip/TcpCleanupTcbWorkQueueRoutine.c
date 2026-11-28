/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80
 * Callers:
 *     TcpCleanupTcb @ 0x1C002E948 (TcpCleanupTcb.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C0031CBC (TcpAbortTcb.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C00333C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C004FF00 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpRequestReceive @ 0x1C005B850 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C008AFD8 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C0091BB0 (TcpTcbSendDatagramsComplete.c)
 *     TcpTcbKeepAliveSend @ 0x1C0099BA8 (TcpTcbKeepAliveSend.c)
 *     TcpEnumerateConnections @ 0x1C00A4000 (TcpEnumerateConnections.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A6E70 (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     TcpDereferenceListener @ 0x1C0011B2C (TcpDereferenceListener.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     InetReleasePort @ 0x1C0090840 (InetReleasePort.c)
 *     AleNotifyEndpointTeardown @ 0x1C0090A38 (AleNotifyEndpointTeardown.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0090AF0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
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
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  int v3; // eax
  unsigned int *v4; // rcx
  PVOID v5; // rbx
  unsigned int v6; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v8; // cx
  __int64 v9; // rbx
  int v10; // eax
  unsigned __int16 v11; // dx
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // rsi
  _QWORD *v17; // rbx
  signed __int32 v18; // ecx
  char v19; // r9
  signed __int32 v20; // edx
  unsigned __int32 v21; // ecx
  char v22; // r9
  signed __int32 v23; // edx
  unsigned __int32 v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  void (__fastcall *v30)(_QWORD, _QWORD); // rax
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v35; // rcx
  void *v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  _QWORD *v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rbx
  unsigned int v43; // r8d
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // rbx
  PSLIST_ENTRY result; // rax
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  unsigned __int16 v58; // dx
  int v59; // eax
  unsigned __int16 v60; // cx
  PERESOURCE *CompartmentContext; // rax
  _QWORD *v62; // r8
  int v63; // ecx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rax
  void (__fastcall *v67)(__int64); // rax
  char v68; // [rsp+28h] [rbp-D8h]
  volatile signed __int32 *v69; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v70; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v71; // [rsp+40h] [rbp-C0h]
  KIRQL v72[4]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v73; // [rsp+4Ch] [rbp-B4h] BYREF
  _QWORD v74[3]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v75[2]; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v77[8]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v78[14]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v79[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v80[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v81[2]; // [rsp+160h] [rbp+60h] BYREF

  do
  {
    v2 = a1 - 64;
    a1 = (_QWORD *)*a1;
    v3 = *((_DWORD *)v2 + 29);
    if ( (v3 & 1) != 0 )
    {
      v4 = (unsigned int *)v2[93];
      if ( !v4 )
        goto LABEL_17;
      if ( (v3 & 2) == 0
        || (v57 = InetGetCompartmentContext(TcpCompartmentSet, *v4),
            v58 = __ROR2__(*((_WORD *)v2 + 56), 8),
            v59 = *(_DWORD *)(*(_QWORD *)v57 + 156LL),
            (v60 = __ROR2__(v59, 8)) != 0)
        && v58 >= v60
        && v58 <= (unsigned __int16)(v60 + HIWORD(v59) - 1) )
      {
        if ( *((_WORD *)v2 + 56) )
        {
          v5 = TcpCompartmentSet;
          v6 = *(_DWORD *)v2[93];
          if ( v6 == 1 )
          {
            CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
          }
          else
          {
            RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v73, v72);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v5, v6, 0LL);
            RtlReleaseScalableReadLock((__int64)v5, v73, v72[0]);
          }
          v8 = __ROR2__(*((_WORD *)v2 + 56), 8);
          v9 = **(_QWORD **)(CompartmentUnderLock + 32);
          v10 = *(_DWORD *)(v9 + 156);
          v11 = __ROR2__(v10, 8);
          if ( !v11 || v8 < v11 || v8 > (unsigned __int16)(v11 + HIWORD(v10) - 1) )
          {
            v12 = (unsigned __int8)v8;
            v13 = *(_QWORD *)(v9 + 8LL * HIBYTE(v8) + 232);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
            while ( *(_DWORD *)(v13 + 8) )
              ;
            v14 = *(_QWORD *)(v13 + 24);
            v15 = *(_DWORD *)(v14 + 24 * v12) & 0x1F | (32 * ((*(_DWORD *)(v14 + 24 * v12) >> 5) - 1));
            *(_DWORD *)(v14 + 24 * v12) = v15;
            if ( v15 < 0x20 && _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 20), 0xFFFFFFFF) == 1 )
            {
              ExFreePoolWithTag(*(PVOID *)(v13 + 24), 0);
              *(_QWORD *)(v13 + 24) = 0LL;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 305) & 0x200) != 0)
            && (dword_1C01F6F34 & 0x8000) != 0 )
          {
            v80[1] = 0LL;
            v62 = v80;
            v80[0] = v2;
            v68 = 1;
            goto LABEL_136;
          }
        }
      }
      else
      {
        CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(unsigned int *)v2[93]);
        InetReleasePort(*CompartmentContext);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 305) & 0x200) != 0)
          && (dword_1C01F6F34 & 0x8000) != 0 )
        {
          v79[1] = 0LL;
          v62 = v79;
          v79[0] = v2;
          v68 = 0;
LABEL_136:
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (_DWORD)v62,
            (_DWORD)v2,
            __ROR2__(*((_WORD *)v2 + 56), 8),
            v68,
            0);
        }
      }
    }
    else
    {
      v56 = v2[78];
      if ( v56 )
        TcpDereferenceListener(v56);
    }
LABEL_17:
    v16 = v2[83];
    if ( v16 )
    {
      v17 = *(_QWORD **)(v16 + 664);
      if ( v17 )
      {
        if ( *v17 )
          EQoSDereferenceQoSFlow(*v17);
        v63 = *(_DWORD *)(v16 + 656);
        if ( (*(_BYTE *)(v16 + 656) & 1) != 0 || (v63 & 2) != 0 && (v63 & 0x20) == 0 )
        {
          v64 = v17[1];
          if ( v64 )
            EQoSDereferenceQoSProfile(v64);
          v65 = v17[2];
          if ( v65 )
            EQoSDereferenceQoSFlow(v65);
        }
        ExFreePoolWithTag(v17, 0x65535145u);
        *(_QWORD *)(v16 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v16);
      if ( (*(_DWORD *)(v16 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v16, 2LL);
      if ( (*(_DWORD *)(v16 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v16, 23LL);
      v69 = (volatile signed __int32 *)(v16 + 104);
      while ( 1 )
      {
        v18 = *v69;
        if ( (*v69 & 1) == 0 )
          break;
        if ( v18 == _InterlockedCompareExchange(v69, v18 & 0xFFFFFFFE, v18) )
        {
          if ( (v18 & 0xFFFFFFFE) < 4 )
            (*(void (__fastcall **)(_QWORD))(v16 + 120))(*(_QWORD *)(v16 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v16 + 544) )
      {
        v70 = (volatile signed __int32 *)(v16 + 104);
        v19 = *(_BYTE *)(v16 + 108);
        do
        {
          v21 = *v70 & 3 | (4 * ((unsigned __int32)*v70 >> 2) - 4);
          if ( v19 && v21 < 4 )
            v21 |= 2u;
          v20 = *v70;
        }
        while ( v20 != _InterlockedCompareExchange(v70, v21, v20) );
        if ( v21 < 4 && (v21 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v16 + 120))(*(_QWORD *)(v16 + 112));
      }
      if ( *(_DWORD *)(v16 + 24) == 6 )
      {
        if ( (*(_DWORD *)(v16 + 32) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v16 + 48);
          FwppStreamDeleteDpcQueue(v16 + 48);
        }
        if ( *(_DWORD *)(v16 + 24) == 6 && (*(_DWORD *)(v16 + 32) & 0x10) == 0 )
          goto LABEL_35;
      }
      if ( (*(_DWORD *)(v16 + 32) & 0x200) == 0 )
      {
LABEL_35:
        v71 = (volatile signed __int32 *)(v16 + 104);
        v22 = *(_BYTE *)(v16 + 108);
        do
        {
          v24 = *v71 & 3 | (4 * ((unsigned __int32)*v71 >> 2) - 4);
          if ( v22 && v24 < 4 )
            v24 |= 2u;
          v23 = *v71;
        }
        while ( v23 != _InterlockedCompareExchange(v71, v24, v23) );
        if ( v24 < 4 && ((v24 & 1) == 0 || (v24 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v16 + 120))(*(_QWORD *)(v16 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v16 + 624);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v16 + 624);
      }
    }
    v25 = v2[75] & 7;
    if ( (*((_WORD *)v2 + 305) & 0x800) != 0 && *((_QWORD *)&CcmDispatchTable + 5 * ((_BYTE)v2[75] & 7) + 3) )
    {
      _mm_lfence();
      v26 = *((_QWORD *)&CcmDispatchTable + 5 * v25 + 1);
      (*((void (__fastcall **)(_QWORD *))&CcmDispatchTable + 5 * v25 + 3))(v2 + 25);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 16), 0xFFFFFFFE) == 3 )
      {
        memset((char *)&CcmDispatchTable + 40 * *(int *)(v26 + 40), 0, 0x28uLL);
        NmrClientDetachProviderComplete(*(HANDLE *)(v26 + 56));
      }
      *((_WORD *)v2 + 305) &= ~0x800u;
    }
    v27 = v2[84];
    if ( v27 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[2] + 48LL) + 296LL))(v27);
    if ( (*((_BYTE *)v2 + 610) & 8) != 0 )
    {
      v54 = v2[3];
      if ( v54 )
      {
        memset(v78, 0, 0x68uLL);
        v55 = v2[2];
        v78[0] = v54;
        v78[9] = 0LL;
        LODWORD(v78[2]) = 32;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v55 + 48) + 96LL))(v78);
      }
    }
    if ( v2[3] )
    {
      v75[0] = v2[3];
      v28 = v2[2];
      v75[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v28 + 48) + 80LL))(v75, v25);
    }
    v29 = v2[85];
    if ( v29 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[2] + 48LL) + 160LL))(v29);
    v30 = (void (__fastcall *)(_QWORD, _QWORD))v2[61];
    if ( v30 )
      v30(v2[62], 0LL);
    v31 = (void *)v2[89];
    if ( v31 )
      ExFreePoolWithTag(v31, 0);
    v32 = (void *)v2[90];
    if ( v32 )
      ExFreePoolWithTag(v32, 0);
    v33 = (void *)v2[60];
    if ( v33 )
      ExFreePoolWithTag(v33, 0);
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
      v48 = *(_QWORD *)(v2[86] + 48LL);
      if ( v48 )
        FsbFree(v48);
      if ( *((char *)v2 + 584) < 0 )
      {
        v49 = *(_QWORD *)(v2[86] + 56LL);
        v50 = *(_QWORD *)(v49 + 32);
        if ( v50 )
        {
          FsbFree(v50);
          *(_QWORD *)(v49 + 32) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(v2[86] + 56LL), 0);
      }
      v51 = *(_QWORD *)(v2[86] + 64LL);
      if ( v51 )
      {
        v52 = *(_QWORD *)(v51 + 32);
        if ( v52 )
        {
          FsbFree(v52);
          *(_QWORD *)(v51 + 32) = 0LL;
        }
        FsbFree(*(_QWORD *)(v2[86] + 64LL));
      }
      v53 = *(_QWORD *)(v2[86] + 72LL);
      if ( v53 )
        FsbFree(v53);
      ExFreePoolWithTag((PVOID)v2[86], 0);
      v2[86] = 0LL;
    }
    v34 = (void *)v2[88];
    if ( v34 )
      ExFreePoolWithTag(v34, 0);
    v35 = v2[80];
    if ( v35 )
      ObDereferenceSecurityDescriptor(v35, 1LL);
    ObfDereferenceObject((PVOID)v2[79]);
    v36 = (void *)v2[87];
    if ( v36 && v36 != &InvalidOcb )
      FsbFree(v36);
    if ( (*((_BYTE *)v2 + 610) & 2) == 0 )
    {
      v37 = v2[4];
      if ( v37 )
      {
        memset(&v77[1], 0, 0x38uLL);
        v77[0] = v37;
        NetioNcmTlObjectRequest(v77, 2LL);
        if ( v77[6] )
          ExFreePoolWithTag((PVOID)v77[6], 0);
        NetioNcmTlObjectRequest(v77, 4LL);
      }
    }
    if ( v2[94] )
      NetioNrtDisassociateContext(v2);
    v38 = v2[93];
    if ( v38 )
    {
      v39 = v2[2];
      v74[2] = 0LL;
      v74[1] = v38;
      v74[0] = *(_QWORD *)(v39 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v39 + 48) + 256LL))(v74);
    }
    v40 = (_QWORD *)v2[2];
    v41 = v40[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v41
                                      + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v41 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v40);
    }
    v42 = v2[1];
    if ( !*(_DWORD *)(v42 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 16), 0xFFFFFFFF) == 1 )
    {
      v66 = *(_QWORD *)(v42 + 24);
      if ( v66 )
      {
        v67 = *(void (__fastcall **)(__int64))(v66 + 760);
        if ( v67 )
          v67(v42);
        InetDereferenceTransport(*(_QWORD *)(v42 + 24));
      }
      v40 = *(_QWORD **)(v42 + 48);
      if ( v40 )
        NmrProviderDetachClientComplete(v40);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v81[0] = v2;
      v81[1] = 0LL;
      EtwEx_tidActivityInfo(v40, &ActivityStop, v81);
    }
    v43 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v44 = *((_QWORD *)TcpEndpointPool + 4);
    v45 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v43 < *(_DWORD *)TcpEndpointPool )
      v45 = v43;
    v46 = *(_QWORD *)(v44 + 8 * v45);
    if ( !*(_BYTE *)(v46 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v44 + 8 * v45));
    ++*(_DWORD *)(v46 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v46) < *(_WORD *)(v46 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v46, (PSLIST_ENTRY)v2);
    }
    else
    {
      ++*(_DWORD *)(v46 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v46 + 56))(v2, v46);
    }
  }
  while ( a1 );
  return result;
}

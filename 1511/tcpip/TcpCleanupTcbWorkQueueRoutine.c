/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpRequestReceive @ 0x1C0045E70 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C0049CF0 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C0059984 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpAbortTcb @ 0x1C005A5EC (TcpAbortTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C006C2E0 (TcpTcbSendDatagramsComplete.c)
 *     TcpGetConnectionObject @ 0x1C006FA90 (TcpGetConnectionObject.c)
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     TcpEnumerateConnections @ 0x1C0097860 (TcpEnumerateConnections.c)
 *     TcpLoopbackTcbSend @ 0x1C00AF5B0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00AF890 (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     TcpDereferenceListener @ 0x1C00663A4 (TcpDereferenceListener.c)
 *     AleNotifyEndpointTeardown @ 0x1C0068820 (AleNotifyEndpointTeardown.c)
 *     InetReleasePort @ 0x1C007BD3C (InetReleasePort.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A6830 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     EQoSCleanupQoSProfile @ 0x1C00B1F58 (EQoSCleanupQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2DA4 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 *     Template_phqp @ 0x1C011C1F0 (Template_phqp.c)
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  __int64 v3; // r8
  _QWORD *v4; // rdi
  int v5; // eax
  int v6; // eax
  unsigned __int16 v7; // r10
  unsigned __int16 v8; // cx
  __int16 v9; // cx
  int OwnerThread_high; // eax
  unsigned __int16 v11; // cx
  __int64 v12; // rsi
  __int64 v13; // rbx
  int *v14; // rdx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // rsi
  _QWORD *v19; // r14
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  void *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  signed __int32 v28; // ecx
  char v29; // r9
  signed __int32 v30; // edx
  signed __int32 v31; // ecx
  int v32; // eax
  char v33; // r9
  signed __int32 v34; // ecx
  char v35; // cl
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  void (__fastcall *v44)(_QWORD, _QWORD, __int64); // rax
  void *v45; // rcx
  void *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rcx
  void *v53; // rcx
  __int64 v54; // rcx
  void *v55; // rcx
  _QWORD *v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rbx
  __int64 v59; // rax
  void (__fastcall *v60)(__int64); // rax
  __int64 v61; // rax
  __int64 v62; // rbx
  PSLIST_ENTRY result; // rax
  char v64; // [rsp+20h] [rbp-E0h]
  volatile signed __int32 *v65; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v66; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v67; // [rsp+40h] [rbp-C0h]
  __int64 v68; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v69[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v70[6]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  __int64 v72; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v75[12]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v76[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v77[2]; // [rsp+140h] [rbp+40h] BYREF

  v3 = 4096LL;
  do
  {
    v4 = a1 - 60;
    a1 = (_QWORD *)*a1;
    v5 = *((_DWORD *)v4 + 29);
    if ( (v5 & 1) != 0 )
    {
      if ( (v5 & 2) == 0
        || (v6 = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread),
            v7 = *((_WORD *)v4 + 56),
            a2 = v7,
            v8 = __ROR2__(v6, 8),
            LOWORD(a2) = __ROR2__(v7, 8),
            v8)
        && (unsigned __int16)a2 >= v8
        && (unsigned __int16)a2 <= (unsigned __int16)(v8 + HIWORD(v6) - 1) )
      {
        v9 = *((_WORD *)v4 + 56);
        if ( !v9 )
          goto LABEL_19;
        OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
        a2 = (unsigned __int16)OwnerThread_high;
        LOWORD(a2) = __ROR2__(OwnerThread_high, 8);
        v11 = __ROR2__(v9, 8);
        if ( (_WORD)a2 )
        {
          if ( v11 >= (unsigned __int16)a2 && v11 <= (unsigned __int16)(a2 + HIWORD(OwnerThread_high) - 1) )
            goto LABEL_19;
        }
        v12 = (unsigned __int8)v11;
        v13 = *((_QWORD *)&TcpPortPool[2].ActiveCount + HIBYTE(v11));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
        while ( *(_DWORD *)(v13 + 8) )
          ;
        v14 = (int *)(*(_QWORD *)(v13 + 24) + 24 * v12);
        v15 = *v14 & 0x1F | (32 * (((unsigned int)*v14 >> 5) - 1));
        *v14 = v15;
        if ( (v15 & 0xFFFFFFE0) == 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 20), 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag(*(PVOID *)(v13 + 24), 0);
          *(_QWORD *)(v13 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        InetReleasePort(TcpPortPool);
      }
      v3 = 4096LL;
LABEL_19:
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 289) & 0x1000) != 0)
        && (dword_1C01BECB4 & 0x8000) != 0 )
      {
        if ( (*((_DWORD *)v4 + 29) & 2) != 0 || (v16 = 1, !*((_WORD *)v4 + 56)) )
          v16 = 0;
        v76[1] = 0LL;
        v64 = __ROR2__(*((_WORD *)v4 + 56), 8);
        v76[0] = v4;
        Template_phqp(v16, (unsigned int)&TCP_RELEASE_PORT, (unsigned int)v76, (_DWORD)v4, v64, v16, 0);
      }
      goto LABEL_29;
    }
    v17 = v4[74];
    if ( v17 )
      TcpDereferenceListener(v17);
LABEL_29:
    v18 = v4[79];
    if ( v18 )
    {
      v19 = *(_QWORD **)(v18 + 616);
      if ( v19 )
      {
        if ( *v19 )
          EQoSDereferenceQoSFlow(*v19);
        v20 = *(_DWORD *)(v18 + 608);
        if ( (*(_BYTE *)(v18 + 608) & 1) != 0 )
        {
          v21 = v19[1];
          if ( v21 && _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 32), 0xFFFFFFFE) == 3 )
            EQoSCleanupQoSProfile(v21, a2, v3);
          v22 = v19[2];
          if ( v22 )
          {
            while ( 1 )
            {
              v23 = dword_1C01BB1E0;
              if ( (dword_1C01BB1E0 & 1) != 0 )
                break;
              if ( v23 == _InterlockedCompareExchange(&dword_1C01BB1E0, dword_1C01BB1E0 + 2, dword_1C01BB1E0) )
              {
                v24 = *(_QWORD *)(qword_1C01BB1D8 + 8);
                v68 = v22;
                (*(void (__fastcall **)(__int64 *, __int64, __int64))(v24 + 48))(&v68, v22, v3);
                if ( _InterlockedExchangeAdd(&dword_1C01BB1E0, 0xFFFFFFFE) == 3 )
                {
                  v25 = *(void **)(qword_1C01BB1D8 + 24);
                  *(_QWORD *)(qword_1C01BB1D8 + 24) = 0LL;
                  RtlAcquireWriteLock(&qword_1C01BB1E8, &v74);
                  qword_1C01BB1D8 = 0LL;
                  KeReleaseInStackQueuedSpinLock(&v74);
                  NmrClientDetachProviderComplete(v25);
                }
                break;
              }
            }
          }
        }
        else if ( (v20 & 2) != 0 && (v20 & 0x20) == 0 )
        {
          v26 = v19[1];
          if ( v26 )
            EQoSDereferenceQoSProfile(v26);
          v27 = v19[2];
          if ( v27 )
            EQoSDereferenceQoSFlow(v27);
        }
        ExFreePoolWithTag(v19, 0x65535145u);
        *(_QWORD *)(v18 + 616) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v18);
      if ( (*(_DWORD *)(v18 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v18, 2LL);
      if ( (*(_DWORD *)(v18 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v18, 23LL);
      v65 = (volatile signed __int32 *)(v18 + 104);
      while ( 1 )
      {
        v28 = *v65;
        if ( (*v65 & 1) == 0 )
          break;
        if ( v28 == _InterlockedCompareExchange(v65, v28 & 0xFFFFFFFE, v28) )
        {
          if ( (v28 & 0xFFFFFFFC) == 0 )
            (*(void (__fastcall **)(_QWORD))(v18 + 120))(*(_QWORD *)(v18 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v18 + 496) )
      {
        v66 = (volatile signed __int32 *)(v18 + 104);
        v29 = *(_BYTE *)(v18 + 108);
        do
        {
          v31 = *v66 & 3 | (4 * ((unsigned __int32)*v66 >> 2) - 4);
          if ( v29 && ((4 * ((unsigned __int32)*v66 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v31 |= 2u;
          v30 = *v66;
        }
        while ( v30 != _InterlockedCompareExchange(v66, v31, v30) );
        if ( (v31 & 0xFFFFFFFC) == 0 && ((v31 & 1) == 0 || (v31 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v18 + 120))(*(_QWORD *)(v18 + 112));
      }
      if ( *(_DWORD *)(v18 + 24) == 6 )
      {
        v32 = *(_DWORD *)(v18 + 32);
        if ( (v32 & 0x10) == 0 && (v32 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v18 + 48);
          FwppStreamDeleteDpcQueue(v18 + 48);
        }
        if ( *(_DWORD *)(v18 + 24) == 6 && (*(_DWORD *)(v18 + 32) & 0x10) == 0 )
          goto LABEL_78;
      }
      if ( (*(_DWORD *)(v18 + 32) & 0x200) == 0 )
      {
LABEL_78:
        v67 = (volatile signed __int32 *)(v18 + 104);
        v33 = *(_BYTE *)(v18 + 108);
        do
        {
          a2 = *(unsigned int *)v67;
          v34 = *v67 & 3 | (4 * ((unsigned __int32)*v67 >> 2) - 4);
          if ( v33 && ((4 * ((unsigned __int32)*v67 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v34 |= 2u;
          v3 = v18 + 104;
        }
        while ( (_DWORD)a2 != _InterlockedCompareExchange(v67, v34, a2) );
        if ( (v34 & 0xFFFFFFFC) == 0 && ((v34 & 1) == 0 || (v34 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v18 + 120))(*(_QWORD *)(v18 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v18 + 576);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v18 + 576);
      }
    }
    v35 = *((_BYTE *)v4 + 567);
    if ( (v35 & 7) == 2 )
    {
      v36 = 40LL * (v35 & 7);
      v37 = *(_QWORD *)((char *)&CcmDispatchTable + v36 + 8);
      (*(void (__fastcall **)(_QWORD *, __int64, __int64))((char *)&CcmDispatchTable + v36 + 24))(v4 + 25, a2, v3);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 16), 0xFFFFFFFE) == 3 )
      {
        v38 = 5LL * *(int *)(v37 + 40);
        *((_QWORD *)&CcmDispatchTable + v38) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v38 + 1) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v38 + 2) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v38 + 3) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v38 + 4) = 0LL;
        NmrClientDetachProviderComplete(*(HANDLE *)(v37 + 56));
      }
    }
    v39 = v4[80];
    if ( v39 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v4[2] + 48LL) + 296LL))(
        v39,
        *(_QWORD *)(v4[2] + 48LL),
        v3);
    if ( (*((_BYTE *)v4 + 578) & 0x40) != 0 )
    {
      v40 = v4[3];
      if ( v40 )
      {
        memset(v75, 0, 0x58uLL);
        v41 = v4[2];
        v75[0] = v40;
        v75[9] = 0LL;
        LODWORD(v75[2]) = 32;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v41 + 48) + 96LL))(v75);
      }
    }
    if ( v4[3] )
    {
      v69[0] = v4[3];
      v42 = v4[2];
      v69[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*(_QWORD *)(v42 + 48) + 80LL))(v69, a2, v3);
    }
    v43 = v4[82];
    if ( v43 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v4[2] + 48LL) + 160LL))(
        v43,
        *(_QWORD *)(v4[2] + 48LL),
        v3);
    v44 = (void (__fastcall *)(_QWORD, _QWORD, __int64))v4[57];
    if ( v44 )
      v44(v4[58], 0LL, v3);
    v45 = (void *)v4[86];
    if ( v45 )
      ExFreePoolWithTag(v45, 0);
    v46 = (void *)v4[56];
    if ( v46 )
      ExFreePoolWithTag(v46, 0);
    if ( v4[83] )
    {
      if ( (v4[69] & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v4[83], 0);
      }
      if ( (v4[69] & 4) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v4[83] + 8LL), 0);
      if ( (v4[69] & 2) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v4[83] + 16LL), 0);
      if ( (v4[69] & 8) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v4[83] + 24LL), 0);
      if ( (v4[69] & 0x10) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v4[83] + 32LL), 0);
      if ( (v4[69] & 0x20) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v4[83] + 40LL), 0);
      v47 = *(_QWORD *)(v4[83] + 48LL);
      if ( v47 )
        FsbFree(v47);
      if ( *((char *)v4 + 552) < 0 )
      {
        v48 = *(_QWORD *)(v4[83] + 56LL);
        v49 = *(_QWORD *)(v48 + 32);
        if ( v49 )
        {
          FsbFree(v49);
          *(_QWORD *)(v48 + 32) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(v4[83] + 56LL), 0);
      }
      v50 = *(_QWORD *)(v4[83] + 64LL);
      if ( v50 )
      {
        v51 = *(_QWORD *)(v50 + 32);
        if ( v51 )
        {
          FsbFree(v51);
          *(_QWORD *)(v50 + 32) = 0LL;
        }
        FsbFree(*(_QWORD *)(v4[83] + 64LL));
      }
      v52 = *(_QWORD *)(v4[83] + 72LL);
      if ( v52 )
        FsbFree(v52);
      ExFreePoolWithTag((PVOID)v4[83], 0);
      v4[83] = 0LL;
    }
    v53 = (void *)v4[85];
    if ( v53 )
      ExFreePoolWithTag(v53, 0);
    v54 = v4[76];
    if ( v54 )
      ObDereferenceSecurityDescriptor(v54, 1LL, v3);
    ObfDereferenceObject((PVOID)v4[75]);
    v55 = (void *)v4[84];
    if ( v55 && v55 != &InvalidOcb )
      FsbFree(v55);
    if ( (*((_BYTE *)v4 + 578) & 0x10) == 0 && v4[4] )
    {
      v70[0] = v4[4];
      memset(&v70[1], 0, 40);
      P = 0LL;
      v72 = 0LL;
      NetioNcmTlObjectRequest(v70, 2LL);
      if ( P )
        ExFreePoolWithTag(P, 0);
      NetioNcmTlObjectRequest(v70, 4LL);
    }
    v56 = (_QWORD *)v4[2];
    v57 = v56[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v57
                                      + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v57 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v57 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v56);
    }
    v58 = v4[1];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 16), 0xFFFFFFFF) == 1 )
    {
      v59 = *(_QWORD *)(v58 + 24);
      if ( v59 )
      {
        v60 = *(void (__fastcall **)(__int64))(v59 + 760);
        if ( v60 )
          v60(v58);
        InetDereferenceTransport(*(_QWORD *)(v58 + 24));
      }
      v56 = *(_QWORD **)(v58 + 48);
      if ( v56 )
        NmrProviderDetachClientComplete(v56);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v77[0] = v4;
      v77[1] = 0LL;
      EtwEx_tidActivityInfo(v56, &ActivityStop, v77);
    }
    v61 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v61 >= *(_DWORD *)TcpEndpointPool )
      v61 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v62 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v61);
    if ( !*(_BYTE *)(v62 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v61));
    ++*(_DWORD *)(v62 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v62) < *(_WORD *)(v62 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v62, (PSLIST_ENTRY)v4);
    }
    else
    {
      ++*(_DWORD *)(v62 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v62 + 56))(v4, v62);
    }
    v3 = 4096LL;
  }
  while ( a1 );
  return result;
}

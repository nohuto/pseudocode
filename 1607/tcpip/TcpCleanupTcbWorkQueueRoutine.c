/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     TcpRequestReceive @ 0x1C0007580 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C0013430 (TcpTcbSendDatagramsComplete.c)
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C003CD10 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpEnumerateConnections @ 0x1C0087EC0 (TcpEnumerateConnections.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpLoopbackTcbSend @ 0x1C00B64C0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B67C0 (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     AleNotifyEndpointTeardown @ 0x1C001C154 (AleNotifyEndpointTeardown.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0082F00 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     TcpDereferenceListener @ 0x1C00875DC (TcpDereferenceListener.c)
 *     EQoSCleanupQoSProfile @ 0x1C00B9514 (EQoSCleanupQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rsi
  _QWORD *v5; // r14
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  void *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  signed __int32 v14; // ecx
  char v15; // r9
  signed __int32 v16; // edx
  signed __int32 v17; // ecx
  int v18; // eax
  char v19; // r9
  signed __int32 v20; // edx
  signed __int32 v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  void (__fastcall *v31)(_QWORD, _QWORD); // rax
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rcx
  void *v41; // rcx
  __int64 v42; // rcx
  void *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  _QWORD *v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rdi
  __int64 v49; // rax
  void (__fastcall *v50)(__int64); // rax
  __int64 v51; // rax
  __int64 v52; // rdi
  PSLIST_ENTRY result; // rax
  volatile signed __int32 *v54; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v55; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v56; // [rsp+30h] [rbp-D0h]
  __int64 v57; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v58[3]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v59[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v60[6]; // [rsp+70h] [rbp-90h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h]
  __int64 v62; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v64[14]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v65[2]; // [rsp+140h] [rbp+40h] BYREF

  do
  {
    v2 = a1 - 61;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 29) & 1) == 0 )
    {
      v3 = v2[75];
      if ( v3 )
        TcpDereferenceListener(v3);
    }
    v4 = v2[80];
    if ( v4 )
    {
      v5 = *(_QWORD **)(v4 + 616);
      if ( v5 )
      {
        if ( *v5 )
          EQoSDereferenceQoSFlow(*v5);
        v6 = *(_DWORD *)(v4 + 608);
        if ( (*(_BYTE *)(v4 + 608) & 1) != 0 )
        {
          v7 = v5[1];
          if ( v7 && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 32), 0xFFFFFFFE) == 3 )
            EQoSCleanupQoSProfile(v7);
          v8 = v5[2];
          if ( v8 )
          {
            while ( 1 )
            {
              v9 = dword_1C01CC460;
              if ( (dword_1C01CC460 & 1) != 0 )
                break;
              if ( v9 == _InterlockedCompareExchange(&dword_1C01CC460, dword_1C01CC460 + 2, dword_1C01CC460) )
              {
                v10 = *(_QWORD *)(qword_1C01CC458 + 8);
                v57 = v8;
                (*(void (__fastcall **)(__int64 *))(v10 + 48))(&v57);
                if ( _InterlockedExchangeAdd(&dword_1C01CC460, 0xFFFFFFFE) == 3 )
                {
                  v11 = *(void **)(qword_1C01CC458 + 24);
                  *(_QWORD *)(qword_1C01CC458 + 24) = 0LL;
                  RtlAcquireWriteLock((__int64)&qword_1C01CC468, &LockHandle);
                  qword_1C01CC458 = 0LL;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  NmrClientDetachProviderComplete(v11);
                }
                break;
              }
            }
          }
        }
        else if ( (v6 & 2) != 0 && (v6 & 0x20) == 0 )
        {
          v12 = v5[1];
          if ( v12 )
            EQoSDereferenceQoSProfile(v12);
          v13 = v5[2];
          if ( v13 )
            EQoSDereferenceQoSFlow(v13);
        }
        ExFreePoolWithTag(v5, 0x65535145u);
        *(_QWORD *)(v4 + 616) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v4);
      if ( (*(_DWORD *)(v4 + 36) & 4) != 0 )
        AleNotifyEndpointTeardown(v4, 2u);
      if ( (*(_DWORD *)(v4 + 36) & 8) != 0 )
        AleNotifyEndpointTeardown(v4, 0x17u);
      v54 = (volatile signed __int32 *)(v4 + 104);
      while ( 1 )
      {
        v14 = *v54;
        if ( (*v54 & 1) == 0 )
          break;
        if ( v14 == _InterlockedCompareExchange(v54, v14 & 0xFFFFFFFE, v14) )
        {
          if ( (v14 & 0xFFFFFFFC) == 0 )
            (*(void (__fastcall **)(_QWORD))(v4 + 120))(*(_QWORD *)(v4 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v4 + 496) )
      {
        v55 = (volatile signed __int32 *)(v4 + 104);
        v15 = *(_BYTE *)(v4 + 108);
        do
        {
          v17 = *v55 & 3 | (4 * ((unsigned __int32)*v55 >> 2) - 4);
          if ( v15 && ((4 * ((unsigned __int32)*v55 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v17 |= 2u;
          v16 = *v55;
        }
        while ( v16 != _InterlockedCompareExchange(v55, v17, v16) );
        if ( (v17 & 0xFFFFFFFC) == 0 && ((v17 & 1) == 0 || (v17 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v4 + 120))(*(_QWORD *)(v4 + 112));
      }
      if ( *(_DWORD *)(v4 + 24) == 6 )
      {
        v18 = *(_DWORD *)(v4 + 32);
        if ( (v18 & 0x10) == 0 && (v18 & 0x400) != 0 )
        {
          KfdAleNotifyFlowDeletion(v4 + 48);
          FwppStreamDeleteDpcQueue(v4 + 48);
        }
        if ( *(_DWORD *)(v4 + 24) == 6 && (*(_DWORD *)(v4 + 32) & 0x10) == 0 )
          goto LABEL_53;
      }
      if ( (*(_DWORD *)(v4 + 32) & 0x200) == 0 )
      {
LABEL_53:
        v56 = (volatile signed __int32 *)(v4 + 104);
        v19 = *(_BYTE *)(v4 + 108);
        do
        {
          v21 = *v56 & 3 | (4 * ((unsigned __int32)*v56 >> 2) - 4);
          if ( v19 && ((4 * ((unsigned __int32)*v56 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v21 |= 2u;
          v20 = *v56;
        }
        while ( v20 != _InterlockedCompareExchange(v56, v21, v20) );
        if ( (v21 & 0xFFFFFFFC) == 0 && ((v21 & 1) == 0 || (v21 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v4 + 120))(*(_QWORD *)(v4 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v4 + 576);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v4 + 576);
      }
    }
    v22 = *((_BYTE *)v2 + 575) & 7;
    if ( (*((_WORD *)v2 + 293) & 0x4000) != 0
      && (unsigned int)v22 <= 7
      && *((_QWORD *)&CcmDispatchTable + 5 * (*((_BYTE *)v2 + 575) & 7) + 3) )
    {
      _mm_lfence();
      v23 = 40LL * (*((_BYTE *)v2 + 575) & 7);
      v24 = *(_QWORD *)((char *)&CcmDispatchTable + v23 + 8);
      (*(void (__fastcall **)(_QWORD *))((char *)&CcmDispatchTable + v23 + 24))(v2 + 25);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 16), 0xFFFFFFFE) == 3 )
      {
        v25 = 5LL * *(int *)(v24 + 40);
        *((_QWORD *)&CcmDispatchTable + v25) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v25 + 1) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v25 + 2) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v25 + 3) = 0LL;
        *((_QWORD *)&CcmDispatchTable + v25 + 4) = 0LL;
        NmrClientDetachProviderComplete(*(HANDLE *)(v24 + 56));
      }
      *((_WORD *)v2 + 293) &= ~0x4000u;
    }
    v26 = v2[81];
    if ( v26 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[2] + 48LL) + 296LL))(v26);
    if ( (*((_BYTE *)v2 + 586) & 0x40) != 0 )
    {
      v27 = v2[3];
      if ( v27 )
      {
        memset(v64, 0, 0x68uLL);
        v28 = v2[2];
        v64[0] = v27;
        v64[9] = 0LL;
        LODWORD(v64[2]) = 32;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v28 + 48) + 96LL))(v64);
      }
    }
    if ( v2[3] )
    {
      v59[0] = v2[3];
      v29 = v2[2];
      v59[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v29 + 48) + 80LL))(v59, v22);
    }
    v30 = v2[82];
    if ( v30 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2[2] + 48LL) + 160LL))(v30);
    v31 = (void (__fastcall *)(_QWORD, _QWORD))v2[57];
    if ( v31 )
      v31(v2[58], 0LL);
    v32 = (void *)v2[86];
    if ( v32 )
      ExFreePoolWithTag(v32, 0);
    v33 = (void *)v2[87];
    if ( v33 )
      ExFreePoolWithTag(v33, 0);
    v34 = (void *)v2[56];
    if ( v34 )
      ExFreePoolWithTag(v34, 0);
    if ( v2[83] )
    {
      if ( (v2[70] & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v2[83], 0);
      }
      if ( (v2[70] & 4) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[83] + 8LL), 0);
      if ( (v2[70] & 2) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[83] + 16LL), 0);
      if ( (v2[70] & 8) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[83] + 24LL), 0);
      if ( (v2[70] & 0x10) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[83] + 32LL), 0);
      if ( (v2[70] & 0x20) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v2[83] + 40LL), 0);
      v35 = *(_QWORD *)(v2[83] + 48LL);
      if ( v35 )
        FsbFree(v35);
      if ( *((char *)v2 + 560) < 0 )
      {
        v36 = *(_QWORD *)(v2[83] + 56LL);
        v37 = *(_QWORD *)(v36 + 32);
        if ( v37 )
        {
          FsbFree(v37);
          *(_QWORD *)(v36 + 32) = 0LL;
        }
        ExFreePoolWithTag(*(PVOID *)(v2[83] + 56LL), 0);
      }
      v38 = *(_QWORD *)(v2[83] + 64LL);
      if ( v38 )
      {
        v39 = *(_QWORD *)(v38 + 32);
        if ( v39 )
        {
          FsbFree(v39);
          *(_QWORD *)(v38 + 32) = 0LL;
        }
        FsbFree(*(_QWORD *)(v2[83] + 64LL));
      }
      v40 = *(_QWORD *)(v2[83] + 72LL);
      if ( v40 )
        FsbFree(v40);
      ExFreePoolWithTag((PVOID)v2[83], 0);
      v2[83] = 0LL;
    }
    v41 = (void *)v2[85];
    if ( v41 )
      ExFreePoolWithTag(v41, 0);
    v42 = v2[77];
    if ( v42 )
      ObDereferenceSecurityDescriptor(v42, 1LL);
    ObfDereferenceObject((PVOID)v2[76]);
    v43 = (void *)v2[84];
    if ( v43 && v43 != &InvalidOcb )
      FsbFree(v43);
    if ( (*((_BYTE *)v2 + 586) & 0x10) == 0 && v2[4] )
    {
      v60[0] = v2[4];
      memset(&v60[1], 0, 40);
      P = 0LL;
      v62 = 0LL;
      NetioNcmTlObjectRequest(v60, 2LL);
      if ( !(unsigned int)EvaluateCurrentState(&g_Feature_956978488_63511632_FeatureDescriptorDetails) && P )
        ExFreePoolWithTag(P, 0);
      NetioNcmTlObjectRequest(v60, 4LL);
    }
    v44 = v2[90];
    if ( v44 )
    {
      v45 = v2[2];
      v58[2] = 0LL;
      v58[1] = v44;
      v58[0] = *(_QWORD *)(v45 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v45 + 48) + 256LL))(v58);
    }
    v46 = (_QWORD *)v2[2];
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
    v48 = v2[1];
    if ( !*(_DWORD *)(v48 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 16), 0xFFFFFFFF) == 1 )
    {
      v49 = *(_QWORD *)(v48 + 24);
      if ( v49 )
      {
        v50 = *(void (__fastcall **)(__int64))(v49 + 760);
        if ( v50 )
          v50(v48);
        InetDereferenceTransport(*(_QWORD *)(v48 + 24));
      }
      v46 = *(_QWORD **)(v48 + 48);
      if ( v46 )
        NmrProviderDetachClientComplete(v46);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v65[0] = v2;
      v65[1] = 0LL;
      EtwEx_tidActivityInfo(v46, &ActivityStop, v65);
    }
    v51 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v51 >= *(_DWORD *)TcpEndpointPool )
      v51 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v52 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v51);
    if ( !*(_BYTE *)(v52 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v51));
    ++*(_DWORD *)(v52 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v52) < *(_WORD *)(v52 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v52, (PSLIST_ENTRY)v2);
    }
    else
    {
      ++*(_DWORD *)(v52 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v52 + 56))(v2, v52);
    }
  }
  while ( a1 );
  return result;
}

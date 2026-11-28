/*
 * XREFs of UdpCreateEndpoint @ 0x1C003C5FC
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C003C3E0 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C013B940 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     InetGetProcessTag @ 0x1C003C424 (InetGetProcessTag.c)
 *     QimInspectCreateEndpoint @ 0x1C003CC14 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C003D8E0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C009072C (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011C2D4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqqqq @ 0x1C01200D0 (McTemplateK0pqqqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C0121F08 (InetGetClientProcess.c)
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        PEPROCESS Process,
        PVOID Object,
        __int64 a8)
{
  struct _KPROCESS *ClientProcess; // rsi
  KIRQL v13; // r14
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rcx
  char ProcessId; // al
  __int64 v19; // rcx
  char *PoolWithTag; // rbx
  __int64 v21; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v24; // rcx
  int v25; // r14d
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  char v29; // al
  __int64 v30; // rax
  _QWORD *v31; // rsi
  _QWORD *v32; // rbx
  __int64 v33; // rcx
  _QWORD *v34; // r14
  unsigned __int16 v35; // r15
  int Endpoint; // edi
  char v37; // al
  char v38; // al
  void (__fastcall *v39)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  __int64 v40; // rcx
  __int64 v41; // [rsp+38h] [rbp-B1h]
  __int64 v42; // [rsp+50h] [rbp-99h] BYREF
  __int64 v43; // [rsp+58h] [rbp-91h]
  __int64 v44; // [rsp+60h] [rbp-89h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-81h] BYREF
  _QWORD v46[2]; // [rsp+80h] [rbp-69h] BYREF
  _QWORD v47[2]; // [rsp+90h] [rbp-59h] BYREF
  _QWORD v48[2]; // [rsp+A0h] [rbp-49h] BYREF
  _QWORD v49[2]; // [rsp+B0h] [rbp-39h] BYREF
  _QWORD v50[2]; // [rsp+C0h] [rbp-29h] BYREF
  _QWORD v51[2]; // [rsp+D0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01F5B78);
  if ( !KeTestSpinLock(&qword_1C01F5B70) )
  {
    _InterlockedDecrement(dword_1C01F5B78);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F5B70, &LockHandle);
    _InterlockedIncrement(dword_1C01F5B78);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *((_QWORD *)&UdpInetTransport + a4 + 59);
  if ( v14 )
  {
    v15 = *(_QWORD *)(v14 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v15
                                      + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01F5B78);
  KeLowerIrql(v13);
  if ( !v14 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v16);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
      v46[1] = 0LL;
      v46[0] = 0LL;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)v46,
        0,
        0,
        ProcessId,
        0,
        a4);
    }
    return 3221266451LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x148uLL, 0x41706455u);
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v14);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v47[0] = PoolWithTag;
    v47[1] = 0LL;
    EtwEx_tidActivityInfo(v19, &ActivityStart, v47);
  }
  memset(PoolWithTag, 0, 0x148uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag);
  *((_DWORD *)PoolWithTag + 2) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)(PoolWithTag + 280), 1, 1);
  *((_QWORD *)PoolWithTag + 3) = a1;
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_QWORD *)PoolWithTag + 4) = v14;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v14 + 24) == 23 )
    SystemPrng(PoolWithTag + 276, 4LL);
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)PoolWithTag + 3) + 16LL), 1u);
  *((_DWORD *)PoolWithTag + 5) |= 0x10u;
  if ( Process )
    *((_QWORD *)PoolWithTag + 5) = Process;
  else
    *((_QWORD *)PoolWithTag + 5) = InetGetClientProcess(v21);
  ObfReferenceObject(*((PVOID *)PoolWithTag + 5));
  *((_QWORD *)PoolWithTag + 6) = Object;
  if ( Object )
    ObfReferenceObject(Object);
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)PoolWithTag + 6);
  if ( !CurrentThread )
  {
    if ( (unsigned int)KeIsExecutingDpc(0LL) )
    {
      ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)PoolWithTag + 5));
      goto LABEL_30;
    }
    CurrentThread = KeGetCurrentThread();
  }
  ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_30:
  v24 = *((_QWORD *)PoolWithTag + 4);
  v25 = ProcessObjectCompartmentId;
  v44 = 0LL;
  v43 = 0LL;
  v42 = *(_QWORD *)(v24 + 40);
  v26 = *(_QWORD *)(v24 + 48);
  LODWORD(v44) = v25;
  v27 = (*(__int64 (__fastcall **)(__int64 *))(v26 + 248))(&v42);
  v28 = v43;
  if ( v27 < 0 )
    v28 = 0LL;
  *((_QWORD *)PoolWithTag + 9) = v28;
  if ( v28 )
  {
    *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag(Process, (struct _KTHREAD *)Object);
    *((_QWORD *)PoolWithTag + 7) = a8;
    v30 = MEMORY[0xFFFFF78000000014];
    *((_DWORD *)PoolWithTag + 5) |= 0x80u;
    *((_QWORD *)PoolWithTag + 11) = v30;
    memset(PoolWithTag + 184, 0, 0x28uLL);
    *((_QWORD *)PoolWithTag + 21) = a2;
    *((_QWORD *)PoolWithTag + 22) = a3;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 160);
    }
    else
    {
      v31 = PoolWithTag + 160;
      *((_QWORD *)PoolWithTag + 20) = 0LL;
      do
      {
        v32 = v31 - 20;
        v31 = (_QWORD *)*v31;
        v33 = v32[7];
        if ( v33 )
          ObReferenceSecurityDescriptor(v33, 1LL);
        v34 = v32 + 8;
        v35 = *(_WORD *)(v32[4] + 24LL);
        Endpoint = WfpAleEndpointCreationHandler(
                     0,
                     v35,
                     2,
                     17,
                     v32[5],
                     v32[6],
                     (__int64)(v32 + 23),
                     (__int64)v32,
                     (__int64)(v32 + 8));
        if ( Endpoint >= 0 )
        {
          Endpoint = QimInspectCreateEndpoint(0LL, *v34, v35, 17LL);
          if ( Endpoint < 0 )
          {
            WfpStreamEndpointCleanupBegin(*v34);
            WfpAleEndpointTeardownHandler(*v34);
            *v34 = 0LL;
          }
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
        {
          LODWORD(v41) = Endpoint;
          v49[1] = 0LL;
          v49[0] = v32;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v49,
            (_DWORD)v32,
            (_BYTE)v32 + 64,
            16,
            Endpoint >= 0,
            v41);
        }
        if ( Endpoint < 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
          {
            v38 = (unsigned __int8)PsGetProcessId((PEPROCESS)v32[5]);
            v51[0] = v32;
            v51[1] = 0LL;
            McTemplateK0pqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
              (unsigned int)v51,
              (_DWORD)v32,
              Endpoint,
              v38,
              0,
              *(_WORD *)(v32[4] + 24LL));
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
               && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          v37 = (unsigned __int8)PsGetProcessId((PEPROCESS)v32[5]);
          v50[0] = v32;
          v50[1] = 0LL;
          McTemplateK0pqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
            (unsigned int)v50,
            (_DWORD)v32,
            0,
            v37,
            0,
            *(_WORD *)(v32[4] + 24LL));
        }
        v39 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v32[21];
        v40 = v32[22];
        if ( Endpoint < 0 )
        {
          v39(v40, (unsigned int)Endpoint, 0LL, 0LL);
          UdpCloseEndpoint((__int64)v32, 0LL);
        }
        else
        {
          v39(v40, (unsigned int)Endpoint, v32, UdpTlProviderEndpointDispatch);
        }
      }
      while ( v31 );
    }
    return 259LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v29 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
      v48[0] = PoolWithTag;
      v48[1] = 0LL;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)v48,
        (_DWORD)PoolWithTag,
        0,
        v29,
        v25,
        *(_WORD *)(*((_QWORD *)PoolWithTag + 4) + 24LL));
    }
    UdpCloseEndpoint((__int64)PoolWithTag, 0LL);
    return 3221225732LL;
  }
}

/*
 * XREFs of UdpCreateEndpoint @ 0x1C0011A7C
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0011860 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0134AA8 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C00118A4 (InetGetProcessTag.c)
 *     QimInspectCreateEndpoint @ 0x1C0012024 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0012890 (WfpAleEndpointCreationHandler.c)
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007F080 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011679C (TcpipEtwTransferActivity.c)
 *     Template_pqqqq @ 0x1C011AE28 (Template_pqqqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C011B7E8 (InetGetClientProcess.c)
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
  __int64 v19; // rdx
  __int64 v20; // rcx
  char *PoolWithTag; // rbx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v27; // rcx
  int v28; // r14d
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  char v32; // al
  __int64 v33; // rax
  _QWORD *v34; // rdi
  _QWORD *v35; // rbx
  __int64 v36; // rcx
  _QWORD *v37; // r14
  unsigned __int16 v38; // r15
  int Endpoint; // esi
  char v40; // al
  char v41; // al
  void (__fastcall *v42)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  __int64 v43; // rcx
  __int64 v44; // [rsp+50h] [rbp-89h] BYREF
  __int64 v45; // [rsp+58h] [rbp-81h]
  __int64 v46; // [rsp+60h] [rbp-79h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-71h] BYREF
  _QWORD v48[2]; // [rsp+80h] [rbp-59h] BYREF
  _QWORD v49[2]; // [rsp+90h] [rbp-49h] BYREF
  _QWORD v50[2]; // [rsp+A0h] [rbp-39h] BYREF
  _QWORD v51[2]; // [rsp+B0h] [rbp-29h] BYREF
  _QWORD v52[2]; // [rsp+C0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01E3BD8);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(dword_1C01E3BD8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
    _InterlockedIncrement(dword_1C01E3BD8);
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
  _InterlockedDecrement(dword_1C01E3BD8);
  KeLowerIrql(v13);
  if ( !v14 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v16);
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
      v48[1] = 0LL;
      v48[0] = 0LL;
      Template_pqqqq(a4, (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE, (unsigned int)v48, 0, 0, ProcessId, 0, a4);
    }
    return 3221266451LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x140uLL, 0x41706455u);
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v14, v19, v22, v23);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v49[0] = PoolWithTag;
    v49[1] = 0LL;
    EtwEx_tidActivityInfo(v20, &ActivityStart, v49);
  }
  memset(PoolWithTag, 0, 0x140uLL);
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
    *((_QWORD *)PoolWithTag + 5) = InetGetClientProcess(v24);
  ObfReferenceObject(*((PVOID *)PoolWithTag + 5));
  *((_QWORD *)PoolWithTag + 6) = Object;
  if ( Object )
    ObfReferenceObject(Object);
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)PoolWithTag + 6);
  if ( CurrentThread )
    goto LABEL_26;
  if ( !(unsigned int)KeIsExecutingDpc(0LL) )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_26:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_30;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)PoolWithTag + 5));
LABEL_30:
  v27 = *((_QWORD *)PoolWithTag + 4);
  v28 = ThreadObjectCompartmentId;
  v46 = 0LL;
  v45 = 0LL;
  v44 = *(_QWORD *)(v27 + 40);
  v29 = *(_QWORD *)(v27 + 48);
  LODWORD(v46) = v28;
  v30 = (*(__int64 (__fastcall **)(__int64 *))(v29 + 248))(&v44);
  v31 = v45;
  if ( v30 < 0 )
    v31 = 0LL;
  *((_QWORD *)PoolWithTag + 9) = v31;
  if ( !v31 )
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v32 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
      v50[0] = PoolWithTag;
      v50[1] = 0LL;
      Template_pqqqq(
        *((_QWORD *)PoolWithTag + 4),
        (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)v50,
        (_DWORD)PoolWithTag,
        0,
        v32,
        v28,
        *(_WORD *)(*((_QWORD *)PoolWithTag + 4) + 24LL));
    }
    UdpCloseEndpoint(PoolWithTag, 0LL);
    return 3221225732LL;
  }
  *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag(Process, (struct _KTHREAD *)Object);
  *((_QWORD *)PoolWithTag + 7) = a8;
  v33 = MEMORY[0xFFFFF78000000014];
  *((_DWORD *)PoolWithTag + 5) |= 0x80u;
  *((_QWORD *)PoolWithTag + 11) = v33;
  memset(PoolWithTag + 184, 0, 0x28uLL);
  *((_QWORD *)PoolWithTag + 21) = a2;
  *((_QWORD *)PoolWithTag + 22) = a3;
  if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
    TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
  if ( !KeGetCurrentIrql() )
  {
    v34 = PoolWithTag + 160;
    *((_QWORD *)PoolWithTag + 20) = 0LL;
    while ( 1 )
    {
      v35 = v34 - 20;
      v34 = (_QWORD *)*v34;
      v36 = v35[7];
      if ( v36 )
        ObReferenceSecurityDescriptor(v36, 1LL);
      v37 = v35 + 8;
      v38 = *(_WORD *)(v35[4] + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   0,
                   v38,
                   2,
                   17,
                   v35[5],
                   v35[6],
                   (__int64)(v35 + 23),
                   (__int64)v35,
                   (__int64)(v35 + 8));
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(0LL, *v37, v38, 17LL);
        if ( Endpoint >= 0 )
        {
          if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
          {
            v40 = (unsigned __int8)PsGetProcessId((PEPROCESS)v35[5]);
            v51[0] = v35;
            v51[1] = 0LL;
            Template_pqqqq(
              v35[4],
              (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
              (unsigned int)v51,
              (_DWORD)v35,
              0,
              v40,
              0,
              *(_WORD *)(v35[4] + 24LL));
          }
          goto LABEL_53;
        }
        WfpStreamEndpointCleanupBegin(*v37);
        WfpAleEndpointTeardownHandler(*v37);
        *v37 = 0LL;
      }
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        v41 = (unsigned __int8)PsGetProcessId((PEPROCESS)v35[5]);
        v52[0] = v35;
        v52[1] = 0LL;
        Template_pqqqq(
          v35[4],
          (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)v52,
          (_DWORD)v35,
          Endpoint,
          v41,
          0,
          *(_WORD *)(v35[4] + 24LL));
      }
LABEL_53:
      v42 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v35[21];
      v43 = v35[22];
      if ( Endpoint < 0 )
      {
        v42(v43, (unsigned int)Endpoint, 0LL, 0LL);
        UdpCloseEndpoint(v35, 0LL);
      }
      else
      {
        v42(v43, (unsigned int)Endpoint, v35, UdpTlProviderEndpointDispatch);
      }
      if ( !v34 )
        return 259LL;
    }
  }
  NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 160);
  return 259LL;
}

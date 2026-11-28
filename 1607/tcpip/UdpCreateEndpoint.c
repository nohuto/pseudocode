/*
 * XREFs of UdpCreateEndpoint @ 0x1C006A4F0
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C006A4B0 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C013671C (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     UdpCloseEndpoint @ 0x1C0009968 (UdpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     QimInspectCreateEndpoint @ 0x1C006B358 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     InetGetProcessTag @ 0x1C006C7DC (InetGetProcessTag.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0085108 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C011D0A4 (InetGetClientProcess.c)
 *     Template_pqqqqx @ 0x1C0135F08 (Template_pqqqqx.c)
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
  KIRQL v13; // r15
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  char ProcessId; // bl
  char ProcessStartKey; // al
  __int64 v20; // rcx
  char *PoolWithTag; // rdi
  __int64 v22; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v25; // rcx
  int v26; // r14d
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rcx
  unsigned __int8 v30; // al
  __int64 v31; // rcx
  char v32; // bl
  char v33; // al
  __int64 v34; // rax
  _QWORD *v35; // rsi
  _QWORD *v36; // rdi
  __int64 v37; // rcx
  _QWORD *v38; // rbx
  unsigned __int16 v39; // r15
  int Endpoint; // r14d
  unsigned __int8 v41; // al
  __int64 v42; // rcx
  char v43; // bl
  char v44; // al
  unsigned __int8 v45; // al
  __int64 v46; // rcx
  char v47; // bl
  char v48; // al
  void (__fastcall *v49)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  __int64 v50; // rcx
  __int64 v51; // [rsp+50h] [rbp-89h] BYREF
  __int64 v52; // [rsp+58h] [rbp-81h]
  __int64 v53; // [rsp+60h] [rbp-79h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-71h] BYREF
  _QWORD v55[2]; // [rsp+80h] [rbp-59h] BYREF
  _QWORD v56[2]; // [rsp+90h] [rbp-49h] BYREF
  _QWORD v57[2]; // [rsp+A0h] [rbp-39h] BYREF
  _QWORD v58[2]; // [rsp+B0h] [rbp-29h] BYREF
  _QWORD v59[2]; // [rsp+C0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01CEB98);
  if ( !KeTestSpinLock(&qword_1C01CEB90) )
  {
    _InterlockedDecrement(dword_1C01CEB98);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01CEB90, &LockHandle);
    _InterlockedIncrement(dword_1C01CEB98);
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
  _InterlockedDecrement(dword_1C01CEB98);
  KeLowerIrql(v13);
  if ( !v14 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v16);
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
      v55[0] = 0LL;
      v55[1] = 0LL;
      ProcessStartKey = PsGetProcessStartKey(ClientProcess);
      Template_pqqqqx(
        a4,
        (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)v55,
        0,
        0,
        ProcessId,
        0,
        a4,
        ProcessStartKey);
    }
    return 3221266451LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x138uLL, 0x41706455u);
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v14);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v56[0] = PoolWithTag;
    v56[1] = 0LL;
    EtwEx_tidActivityInfo(v20, &ActivityStart, v56);
  }
  memset(PoolWithTag, 0, 0x138uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag);
  *((_DWORD *)PoolWithTag + 2) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)(PoolWithTag + 272), 1, 1);
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_QWORD *)PoolWithTag + 4) = v14;
  *((_QWORD *)PoolWithTag + 3) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_DWORD *)PoolWithTag + 5) |= 0x10u;
  if ( Process )
    *((_QWORD *)PoolWithTag + 5) = Process;
  else
    *((_QWORD *)PoolWithTag + 5) = InetGetClientProcess(v22);
  ObfReferenceObject(*((PVOID *)PoolWithTag + 5));
  *((_QWORD *)PoolWithTag + 6) = Object;
  if ( Object )
    ObfReferenceObject(Object);
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)PoolWithTag + 6);
  if ( CurrentThread )
    goto LABEL_23;
  if ( !(unsigned int)KeIsExecutingDpc(0LL) )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_23:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_27;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)PoolWithTag + 5));
LABEL_27:
  v25 = *((_QWORD *)PoolWithTag + 4);
  v26 = ThreadObjectCompartmentId;
  v53 = 0LL;
  v52 = 0LL;
  v51 = *(_QWORD *)(v25 + 40);
  v27 = *(_QWORD *)(v25 + 48);
  LODWORD(v53) = v26;
  v28 = (*(__int64 (__fastcall **)(__int64 *))(v27 + 248))(&v51);
  v29 = v52;
  if ( v28 < 0 )
    v29 = 0LL;
  *((_QWORD *)PoolWithTag + 9) = v29;
  if ( !v29 )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v30 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
      v31 = *((_QWORD *)PoolWithTag + 5);
      v32 = v30;
      v57[0] = PoolWithTag;
      v57[1] = 0LL;
      v33 = PsGetProcessStartKey(v31);
      Template_pqqqqx(
        *((_QWORD *)PoolWithTag + 4),
        (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)v57,
        (_DWORD)PoolWithTag,
        0,
        v32,
        v26,
        *(_WORD *)(*((_QWORD *)PoolWithTag + 4) + 24LL),
        v33);
    }
    UdpCloseEndpoint((__int64)PoolWithTag, 0LL);
    return 3221225732LL;
  }
  *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag(Process, Object);
  *((_QWORD *)PoolWithTag + 7) = a8;
  v34 = MEMORY[0xFFFFF78000000014];
  *((_DWORD *)PoolWithTag + 5) |= 0x80u;
  *((_QWORD *)PoolWithTag + 11) = v34;
  memset(PoolWithTag + 184, 0, 0x28uLL);
  *((_QWORD *)PoolWithTag + 21) = a2;
  *((_QWORD *)PoolWithTag + 22) = a3;
  if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
    TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
  if ( !KeGetCurrentIrql() )
  {
    v35 = PoolWithTag + 160;
    *((_QWORD *)PoolWithTag + 20) = 0LL;
    while ( 1 )
    {
      v36 = v35 - 20;
      v35 = (_QWORD *)*v35;
      v37 = v36[7];
      if ( v37 )
        ObReferenceSecurityDescriptor(v37, 1LL);
      v38 = v36 + 8;
      v39 = *(_WORD *)(v36[4] + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   0,
                   v39,
                   2,
                   17,
                   v36[5],
                   v36[6],
                   (__int64)(v36 + 23),
                   (__int64)v36,
                   (__int64)(v36 + 8));
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(0LL, *v38, v39, 17LL);
        if ( Endpoint >= 0 )
        {
          if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
          {
            v41 = (unsigned __int8)PsGetProcessId((PEPROCESS)v36[5]);
            v42 = v36[5];
            v43 = v41;
            v58[0] = v36;
            v58[1] = 0LL;
            v44 = PsGetProcessStartKey(v42);
            Template_pqqqqx(
              v36[4],
              (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
              (unsigned int)v58,
              (_DWORD)v36,
              0,
              v43,
              0,
              *(_WORD *)(v36[4] + 24LL),
              v44);
          }
          goto LABEL_50;
        }
        WfpStreamEndpointCleanupBegin(*v38);
        WfpAleEndpointTeardownHandler(*v38);
        *v38 = 0LL;
      }
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        v45 = (unsigned __int8)PsGetProcessId((PEPROCESS)v36[5]);
        v46 = v36[5];
        v47 = v45;
        v59[0] = v36;
        v59[1] = 0LL;
        v48 = PsGetProcessStartKey(v46);
        Template_pqqqqx(
          v36[4],
          (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)v59,
          (_DWORD)v36,
          Endpoint,
          v47,
          0,
          *(_WORD *)(v36[4] + 24LL),
          v48);
      }
LABEL_50:
      v49 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v36[21];
      v50 = v36[22];
      if ( Endpoint < 0 )
      {
        v49(v50, (unsigned int)Endpoint, 0LL, 0LL);
        UdpCloseEndpoint((__int64)v36, 0LL);
      }
      else
      {
        v49(v50, (unsigned int)Endpoint, v36, UdpTlProviderEndpointDispatch);
      }
      if ( !v35 )
        return 259LL;
    }
  }
  NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 160);
  return 259LL;
}

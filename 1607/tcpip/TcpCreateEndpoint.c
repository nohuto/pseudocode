/*
 * XREFs of TcpCreateEndpoint @ 0x1C006AB00
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C006AAC0 (TcpTlProviderEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006B100 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C006C7DC (InetGetProcessTag.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     TcpCloseEndpoint @ 0x1C0096DE4 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C011D0A4 (InetGetClientProcess.c)
 *     Template_qbqqqqx @ 0x1C012B1F8 (Template_qbqqqqx.c)
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        _SLIST_ENTRY *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        PEPROCESS Process,
        PVOID Object,
        _SLIST_ENTRY *a8)
{
  struct _KPROCESS *ClientProcess; // rsi
  KIRQL v13; // bl
  __int64 v14; // r14
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  PSLIST_ENTRY v22; // rdi
  __int64 v23; // rdx
  __int64 (__fastcall *v24)(__int64, __int64, __int64, __int64); // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 CurrentProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v32; // rcx
  int v33; // r15d
  __int64 v34; // rax
  int v35; // eax
  _SLIST_ENTRY *v36; // rcx
  _SLIST_ENTRY *Next; // rcx
  int v38; // r9d
  char v39; // al
  __int64 v40; // [rsp+50h] [rbp-69h] BYREF
  _SLIST_ENTRY *v41; // [rsp+58h] [rbp-61h]
  __int64 v42; // [rsp+60h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  _QWORD v44[2]; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v45[2]; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v46[2]; // [rsp+A0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01CFB18);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(dword_1C01CFB18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
    _InterlockedIncrement(dword_1C01CFB18);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *((_QWORD *)&TcpInetTransport + a4 + 59);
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
  _InterlockedDecrement(dword_1C01CFB18);
  KeLowerIrql(v13);
  if ( !v14 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v16);
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId(ClientProcess);
      v44[0] = 0LL;
      v44[1] = 0LL;
      PsGetProcessStartKey(ClientProcess);
      Template_qbqqqqx(a4, (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE, (unsigned int)v44, v17);
    }
    return 3221266451LL;
  }
  v19 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v19 >= *(_DWORD *)TcpEndpointPool )
    v19 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  v20 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v19);
  if ( !*(_BYTE *)(v20 + 112) )
    PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v19));
  ++*(_DWORD *)(v20 + 20);
  v22 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v20);
  if ( !v22 )
  {
    v23 = *(unsigned int *)(v20 + 44);
    v24 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v20 + 48);
    v25 = *(unsigned int *)(v20 + 40);
    v26 = *(unsigned int *)(v20 + 36);
    ++*(_DWORD *)(v20 + 24);
    v22 = (PSLIST_ENTRY)v24(v26, v23, v25, v20);
    if ( !v22 )
    {
      InetDereferenceAf(v14);
      return 3221225495LL;
    }
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v45[0] = v22;
    v45[1] = 0LL;
    EtwEx_tidActivityInfo(v21, &ActivityStart, v45);
  }
  memset(v22, 0, 0x118uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v22);
  KeInitializeSemaphore((PRKSEMAPHORE)(&v22[14].Next + 1), 1, 1);
  *((_DWORD *)&v22->Next + 2) = 1;
  *((_QWORD *)&v22[1].Next + 1) = v14;
  v22[6].Next = (_SLIST_ENTRY *)v14;
  v22[1].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  if ( Process )
  {
    v22[2].Next = (_SLIST_ENTRY *)Process;
  }
  else
  {
    if ( (unsigned int)KeIsExecutingDpc(v27) )
      CurrentProcess = TcpipSystemProcess;
    else
      CurrentProcess = PsGetCurrentProcess(v28);
    v22[2].Next = (_SLIST_ENTRY *)CurrentProcess;
  }
  ObfReferenceObject(v22[2].Next);
  if ( Object )
  {
    *((_QWORD *)&v22[2].Next + 1) = Object;
    ObfReferenceObject(Object);
  }
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v22[2].Next + 1);
  if ( !CurrentThread )
  {
    if ( (unsigned int)KeIsExecutingDpc(0LL) )
    {
      ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v22[2].Next);
      goto LABEL_35;
    }
    CurrentThread = KeGetCurrentThread();
  }
  ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_35:
  v32 = *((_QWORD *)&v22[1].Next + 1);
  v33 = ProcessObjectCompartmentId;
  v42 = 0LL;
  v41 = 0LL;
  v40 = *(_QWORD *)(v32 + 40);
  v34 = *(_QWORD *)(v32 + 48);
  LODWORD(v42) = v33;
  v35 = (*(__int64 (__fastcall **)(__int64 *))(v34 + 248))(&v40);
  v36 = v41;
  if ( v35 < 0 )
    v36 = 0LL;
  v22[5].Next = v36;
  if ( v36 )
  {
    v22[3].Next = a8;
    v22[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Process, Object);
    *((_QWORD *)&v22[3].Next + 1) = MEMORY[0xFFFFF78000000014];
    BYTE2(v22[11].Next) |= 4u;
    BYTE1(v22[11].Next) |= 4u;
    LOBYTE(v22[11].Next) |= 4u;
    *((_WORD *)&v22[10].Next + 4) = 200;
    LODWORD(v22[9].Next) = 0x2000;
    WORD2(v22[10].Next) = 3000;
    HIDWORD(v22[9].Next) = 7200000;
    *((_DWORD *)&v22[9].Next + 2) = 1000;
    *(_WORD *)((char *)&v22[10].Next + 11) = 1282;
    *((_BYTE *)&v22[10].Next + 13) = *(_BYTE *)(v14 + 214);
    v39 = BYTE3(v22[11].Next) & 0x37;
    *((_BYTE *)&v22[10].Next + 10) = 0;
    BYTE3(v22[11].Next) = v39 | 8;
    BYTE4(v22[11].Next) = BYTE4(v22[11].Next) & 0xF8 | 2;
    memset(&v22[11].Next + 1, 0, 0x28uLL);
    v22[8].Next = a2;
    *((_QWORD *)&v22[8].Next + 1) = a3;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(v22, a5, 1LL);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, &v22[7].Next + 1);
    }
    else
    {
      *((_QWORD *)&v22[7].Next + 1) = 0LL;
      TcpCreateEndpointWorkQueueRoutine(&v22[7].Next + 1);
    }
    return 259LL;
  }
  else
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId((PEPROCESS)v22[2].Next);
      Next = v22[2].Next;
      v46[0] = v22;
      v46[1] = 0LL;
      PsGetProcessStartKey(Next);
      Template_qbqqqqx(
        *((_QWORD *)&v22[1].Next + 1),
        (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)v46,
        v38);
    }
    TcpCloseEndpoint((PKSPIN_LOCK)v22);
    return 3221225732LL;
  }
}

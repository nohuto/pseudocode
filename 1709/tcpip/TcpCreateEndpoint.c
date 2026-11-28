/*
 * XREFs of TcpCreateEndpoint @ 0x1C0038830
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0038680 (TcpTlProviderEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00386D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C003C424 (InetGetProcessTag.c)
 *     TcpCloseEndpoint @ 0x1C00645E8 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011C2D4 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C0121F08 (InetGetClientProcess.c)
 *     McTemplateK0qbqqqq @ 0x1C012FA54 (McTemplateK0qbqqqq.c)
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
  struct _KPROCESS *ClientProcess; // r14
  KIRQL v13; // di
  __int64 v14; // rsi
  __int64 v15; // r8
  unsigned int v16; // r8d
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rcx
  PSLIST_ENTRY v22; // rbx
  __int64 v23; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // rax
  int v29; // eax
  _SLIST_ENTRY *v30; // rcx
  char v31; // al
  char v32; // al
  char v33; // al
  __int64 v35; // rdx
  __int64 (__fastcall *v36)(__int64, __int64, __int64, __int64); // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 CurrentProcess; // rax
  char v41; // al
  char ProcessId; // al
  __int64 v43; // [rsp+50h] [rbp-69h] BYREF
  _SLIST_ENTRY *v44; // [rsp+58h] [rbp-61h]
  __int64 v45; // [rsp+60h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  _QWORD v47[2]; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v48[2]; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v49[2]; // [rsp+A0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01F6AB8);
  if ( !KeTestSpinLock(&qword_1C01F6AB0) )
  {
    _InterlockedDecrement(dword_1C01F6AB8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F6AB0, &LockHandle);
    _InterlockedIncrement(dword_1C01F6AB8);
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
  _InterlockedDecrement(dword_1C01F6AB8);
  KeLowerIrql(v13);
  if ( v14 )
  {
    v16 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v17 = *(_DWORD *)TcpEndpointPool - 1;
    if ( v16 < *(_DWORD *)TcpEndpointPool )
      v17 = v16;
    v18 = v17;
    v19 = *((_QWORD *)TcpEndpointPool + 4);
    v20 = *(_QWORD *)(v19 + 8 * v18);
    if ( !*(_BYTE *)(v20 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v19 + 8 * v18));
    ++*(_DWORD *)(v20 + 20);
    v22 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v20);
    if ( !v22 )
    {
      v35 = *(unsigned int *)(v20 + 44);
      v36 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v20 + 48);
      v37 = *(unsigned int *)(v20 + 40);
      v38 = *(unsigned int *)(v20 + 36);
      ++*(_DWORD *)(v20 + 24);
      v22 = (PSLIST_ENTRY)v36(v38, v35, v37, v20);
      if ( !v22 )
      {
        InetDereferenceAf(v14);
        return 3221225495LL;
      }
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v48[0] = v22;
      v48[1] = 0LL;
      EtwEx_tidActivityInfo(v21, &ActivityStart, v48);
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
      if ( (unsigned int)KeIsExecutingDpc(v23) )
        CurrentProcess = TcpipSystemProcess;
      else
        CurrentProcess = PsGetCurrentProcess(v39);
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
        goto LABEL_20;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_20:
    v26 = *((_QWORD *)&v22[1].Next + 1);
    v27 = ProcessObjectCompartmentId;
    v45 = 0LL;
    v44 = 0LL;
    v43 = *(_QWORD *)(v26 + 40);
    v28 = *(_QWORD *)(v26 + 48);
    LODWORD(v45) = v27;
    v29 = (*(__int64 (__fastcall **)(__int64 *))(v28 + 248))(&v43);
    v30 = v44;
    if ( v29 < 0 )
      v30 = 0LL;
    v22[5].Next = v30;
    if ( v30 )
    {
      v22[3].Next = a8;
      v22[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Process, Object);
      *((_QWORD *)&v22[3].Next + 1) = MEMORY[0xFFFFF78000000014];
      v31 = BYTE3(v22[11].Next);
      BYTE2(v22[11].Next) |= 4u;
      BYTE1(v22[11].Next) |= 4u;
      LODWORD(v22[9].Next) = 0x2000;
      BYTE3(v22[11].Next) = v31 & 0xF3 | 4;
      HIDWORD(v22[9].Next) = 7200000;
      *((_WORD *)&v22[10].Next + 4) = 200;
      WORD2(v22[10].Next) = 3000;
      *((_DWORD *)&v22[9].Next + 2) = 1000;
      *((_BYTE *)&v22[10].Next + 15) = 10;
      *(_WORD *)((char *)&v22[10].Next + 11) = 1282;
      v32 = *(_BYTE *)(v14 + 218);
      BYTE4(v22[11].Next) &= 0x3Fu;
      BYTE6(v22[11].Next) &= 0xF9u;
      *((_BYTE *)&v22[10].Next + 13) = v32;
      v33 = BYTE5(v22[11].Next) & 0xFA;
      *((_BYTE *)&v22[10].Next + 10) = 0;
      BYTE5(v22[11].Next) = v33 | 2;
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
        TcpCreateEndpointWorkQueueRoutine((_QWORD *)&v22[7].Next + 1);
      }
      return 259LL;
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v22[2].Next);
        v49[0] = v22;
        v49[1] = 0LL;
        McTemplateK0qbqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
          (unsigned int)v49,
          0,
          0LL,
          0,
          ProcessId,
          v27,
          *(_WORD *)(*((_QWORD *)&v22[1].Next + 1) + 24LL));
      }
      TcpCloseEndpoint((PKSPIN_LOCK)v22);
      return 3221225732LL;
    }
  }
  if ( !Process )
    ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v41 = (unsigned __int8)PsGetProcessId(ClientProcess);
    v47[0] = 0LL;
    v47[1] = 0LL;
    McTemplateK0qbqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
      (unsigned int)v47,
      0,
      0LL,
      0,
      v41,
      0,
      a4);
  }
  return 3221266451LL;
}

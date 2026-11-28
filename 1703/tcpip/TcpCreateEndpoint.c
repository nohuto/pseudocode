/*
 * XREFs of TcpCreateEndpoint @ 0x1C0057CD4
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0057C90 (TcpTlProviderEndpoint.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C00118A4 (InetGetProcessTag.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0058060 (TcpCreateEndpointWorkQueueRoutine.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     TcpCloseEndpoint @ 0x1C00AD990 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011679C (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C011B7E8 (InetGetClientProcess.c)
 *     Template_qbqqqq @ 0x1C012A8FC (Template_qbqqqq.c)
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
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  PSLIST_ENTRY v20; // rbx
  __int64 v21; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rax
  int v27; // eax
  _SLIST_ENTRY *v28; // rcx
  char v29; // al
  char v30; // al
  __int64 v32; // rdx
  __int64 (__fastcall *v33)(__int64, __int64, __int64, __int64); // rax
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 CurrentProcess; // rax
  char v38; // al
  char ProcessId; // al
  __int64 v40; // [rsp+50h] [rbp-69h] BYREF
  _SLIST_ENTRY *v41; // [rsp+58h] [rbp-61h]
  __int64 v42; // [rsp+60h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  _QWORD v44[2]; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v45[2]; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v46[2]; // [rsp+A0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01E4B58);
  if ( !KeTestSpinLock(&qword_1C01E4B50) )
  {
    _InterlockedDecrement(dword_1C01E4B58);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E4B50, &LockHandle);
    _InterlockedIncrement(dword_1C01E4B58);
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
  _InterlockedDecrement(dword_1C01E4B58);
  KeLowerIrql(v13);
  if ( v14 )
  {
    v17 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v17 >= *(_DWORD *)TcpEndpointPool )
      v17 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v18 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v17);
    if ( !*(_BYTE *)(v18 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v17));
    ++*(_DWORD *)(v18 + 20);
    v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v18);
    if ( !v20 )
    {
      v32 = *(unsigned int *)(v18 + 44);
      v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v18 + 48);
      v34 = *(unsigned int *)(v18 + 40);
      v35 = *(unsigned int *)(v18 + 36);
      ++*(_DWORD *)(v18 + 24);
      v20 = (PSLIST_ENTRY)v33(v35, v32, v34, v18);
      if ( !v20 )
      {
        InetDereferenceAf(v14);
        return 3221225495LL;
      }
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v45[0] = v20;
      v45[1] = 0LL;
      EtwEx_tidActivityInfo(v19, &ActivityStart, v45);
    }
    memset(v20, 0, 0x118uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v20);
    KeInitializeSemaphore((PRKSEMAPHORE)(&v20[14].Next + 1), 1, 1);
    *((_DWORD *)&v20->Next + 2) = 1;
    *((_QWORD *)&v20[1].Next + 1) = v14;
    v20[6].Next = (_SLIST_ENTRY *)v14;
    v20[1].Next = (_SLIST_ENTRY *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    if ( Process )
    {
      v20[2].Next = (_SLIST_ENTRY *)Process;
    }
    else
    {
      if ( (unsigned int)KeIsExecutingDpc(v21) )
        CurrentProcess = TcpipSystemProcess;
      else
        CurrentProcess = PsGetCurrentProcess(v36);
      v20[2].Next = (_SLIST_ENTRY *)CurrentProcess;
    }
    ObfReferenceObject(v20[2].Next);
    if ( Object )
    {
      *((_QWORD *)&v20[2].Next + 1) = Object;
      ObfReferenceObject(Object);
    }
    CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v20[2].Next + 1);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc(0LL) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v20[2].Next);
        goto LABEL_20;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_20:
    v24 = *((_QWORD *)&v20[1].Next + 1);
    v25 = ProcessObjectCompartmentId;
    v42 = 0LL;
    v41 = 0LL;
    v40 = *(_QWORD *)(v24 + 40);
    v26 = *(_QWORD *)(v24 + 48);
    LODWORD(v42) = v25;
    v27 = (*(__int64 (__fastcall **)(__int64 *))(v26 + 248))(&v40);
    v28 = v41;
    if ( v27 < 0 )
      v28 = 0LL;
    v20[5].Next = v28;
    if ( v28 )
    {
      v20[3].Next = a8;
      v20[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Process, (struct _KTHREAD *)Object);
      *((_QWORD *)&v20[3].Next + 1) = MEMORY[0xFFFFF78000000014];
      BYTE3(v20[11].Next) |= 4u;
      BYTE2(v20[11].Next) |= 4u;
      BYTE1(v20[11].Next) |= 4u;
      *((_WORD *)&v20[10].Next + 4) = 200;
      LODWORD(v20[9].Next) = 0x2000;
      WORD2(v20[10].Next) = 3000;
      HIDWORD(v20[9].Next) = 7200000;
      *((_DWORD *)&v20[9].Next + 2) = 1000;
      *((_BYTE *)&v20[10].Next + 15) = 10;
      *(_WORD *)((char *)&v20[10].Next + 11) = 1282;
      v29 = *(_BYTE *)(v14 + 218);
      BYTE4(v20[11].Next) &= 0x9Fu;
      BYTE6(v20[11].Next) &= 0xF9u;
      *((_BYTE *)&v20[10].Next + 13) = v29;
      v30 = BYTE5(v20[11].Next) & 0xFA;
      *((_BYTE *)&v20[10].Next + 10) = 0;
      BYTE5(v20[11].Next) = v30 | 2;
      memset(&v20[11].Next + 1, 0, 0x28uLL);
      v20[8].Next = a2;
      *((_QWORD *)&v20[8].Next + 1) = a3;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
        TcpipEtwTransferActivity(v20, a5, 1LL);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, &v20[7].Next + 1);
      }
      else
      {
        *((_QWORD *)&v20[7].Next + 1) = 0LL;
        TcpCreateEndpointWorkQueueRoutine(&v20[7].Next + 1);
      }
      return 259LL;
    }
    else
    {
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v20[2].Next);
        v46[0] = v20;
        v46[1] = 0LL;
        Template_qbqqqq(
          *((_QWORD *)&v20[1].Next + 1),
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
          (unsigned int)v46,
          0,
          0LL,
          0,
          ProcessId,
          v25,
          *(_WORD *)(*((_QWORD *)&v20[1].Next + 1) + 24LL));
      }
      TcpCloseEndpoint((PKSPIN_LOCK)v20);
      return 3221225732LL;
    }
  }
  if ( !Process )
    ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v16);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v38 = (unsigned __int8)PsGetProcessId(ClientProcess);
    v44[0] = 0LL;
    v44[1] = 0LL;
    Template_qbqqqq(a4, (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE, (unsigned int)v44, 0, 0LL, 0, v38, 0, a4);
  }
  return 3221266451LL;
}

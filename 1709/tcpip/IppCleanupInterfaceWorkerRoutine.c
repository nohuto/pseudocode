/*
 * XREFs of IppCleanupInterfaceWorkerRoutine @ 0x1C01664E0
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0001BA4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00A09F8 (IppDeferNetworkStateUpdateProcessing.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 *     IppUninitializeIpsServiceChain @ 0x1C017D6EC (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C017E124 (IppUninitializeProxyNeighborSet.c)
 */

void __fastcall IppCleanupInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rax
  void (__fastcall *v7)(__int64 *); // rbp
  void (__fastcall *v8)(char *); // rax
  void *v9; // rbx
  void **v10; // rcx
  void **v11; // rbx
  void *v12; // rbx
  void *v13; // rbx
  void *v14; // rbx
  void *v15; // rbx
  void *v16; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  __int64 v21; // [rsp+40h] [rbp-38h] BYREF
  __int64 v22; // [rsp+48h] [rbp-30h]
  __int64 v23; // [rsp+50h] [rbp-28h]
  __int128 v24; // [rsp+60h] [rbp-18h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v3 = *(_QWORD *)(*((_QWORD *)Context + 14) + 64LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 2),
      **(_DWORD **)Context,
      *(_WORD *)(v3 + 28),
      0,
      0,
      v21,
      v22,
      v23);
  IppNotifyInterfaceChangeToNlClients((__int64)Context, 3);
  v4 = *((_QWORD *)Context + 112);
  if ( !v4 )
    v4 = *((_QWORD *)Context + 113);
  if ( v4 )
  {
    v5 = *((_DWORD *)Context + 12);
    v24 = *((_OWORD *)Context + 56);
    IppDeferNetworkStateUpdateProcessing(&v24, v5, 0LL, 1);
  }
  v6 = *((_QWORD *)Context + 13);
  LODWORD(v23) = 0;
  v7 = (void (__fastcall *)(__int64 *))*((_QWORD *)Context + 16);
  v21 = v6;
  IppUninitializeIpsServiceChain(Context);
  v8 = *(void (__fastcall **)(char *))(v3 + 368);
  if ( v8 )
    v8(Context);
  v9 = (void *)*((_QWORD *)Context + 41);
  RtlCleanupTimerWheel(v9);
  ExFreePoolWithTag(v9, 0);
  *((_QWORD *)Context + 41) = 0LL;
  IppUninitializeProxyNeighborSet(Context + 576);
  if ( !*((_QWORD *)Context + 76) )
    ExFreePoolWithTag(*((PVOID *)Context + 75), 0);
  if ( !*((_QWORD *)Context + 79) )
    ExFreePoolWithTag(*((PVOID *)Context + 78), 0);
  if ( !*((_QWORD *)Context + 82) )
    ExFreePoolWithTag(*((PVOID *)Context + 81), 0);
  if ( !*((_QWORD *)Context + 85) )
    ExFreePoolWithTag(*((PVOID *)Context + 84), 0);
  v10 = (void **)*((_QWORD *)Context + 58);
  if ( v10 != (void **)(Context + 464) )
  {
    do
    {
      v11 = (void **)*v10;
      ExFreePoolWithTag(v10, 0);
      v10 = v11;
    }
    while ( v11 != (void **)(Context + 464) );
  }
  v12 = (void *)*((_QWORD *)Context + 88);
  if ( v12 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 88));
    ExFreePoolWithTag(v12, 0);
  }
  v13 = (void *)*((_QWORD *)Context + 89);
  if ( v13 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 89));
    ExFreePoolWithTag(v13, 0);
  }
  v14 = (void *)*((_QWORD *)Context + 90);
  if ( v14 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 90));
    ExFreePoolWithTag(v14, 0);
  }
  v15 = (void *)*((_QWORD *)Context + 91);
  if ( v15 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 91));
    ExFreePoolWithTag(v15, 0);
  }
  v16 = (void *)*((_QWORD *)Context + 92);
  if ( v16 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 92));
    ExFreePoolWithTag(v16, 0);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 93));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 17));
  NetioShutdownWorkQueue(Context + 240);
  IppDereferenceCompartment(*(PVOID *)Context);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v18 = 1LL;
    v19 = MaximumProcessorCount - 1;
    do
    {
      v20 = (_QWORD *)*((_QWORD *)Context + 109);
      if ( v20[v18] == *v20 )
        v20[v18] = 0LL;
      ++v18;
      --v19;
    }
    while ( v19 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 109), 0LL);
  ExFreePoolWithTag(Context, 0);
  v7(&v21);
}

/*
 * XREFs of IppCleanupInterfaceWorkerRoutine @ 0x1C00B8890
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00875A4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C009FBE4 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C00B8BFC (IppUninitializeProxyNeighborSet.c)
 *     IppUninitializeIpsServiceChain @ 0x1C00B8C28 (IppUninitializeIpsServiceChain.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 */

void __fastcall IppCleanupInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  void (__fastcall *v6)(__int64 *); // rbp
  void (__fastcall *v7)(char *); // rax
  void *v8; // rbx
  void **v9; // rcx
  void *v10; // rbx
  void *v11; // rbx
  void *v12; // rbx
  void *v13; // rbx
  void *v14; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdx
  int v19; // edx
  void **v20; // rbx
  __int64 v21; // [rsp+40h] [rbp-38h] BYREF
  __int64 v22; // [rsp+48h] [rbp-30h]
  __int64 v23; // [rsp+50h] [rbp-28h]
  __int128 v24; // [rsp+60h] [rbp-18h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v3 = *(_QWORD *)(*((_QWORD *)Context + 14) + 64LL);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    Template_qqqqq(
      *(_QWORD *)Context,
      (unsigned int)&IP_INTERFACE_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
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
    v19 = *((_DWORD *)Context + 12);
    v24 = *((_OWORD *)Context + 56);
    IppDeferNetworkStateUpdateProcessing(&v24, v19, 0LL, 1);
  }
  v5 = *((_QWORD *)Context + 13);
  LODWORD(v23) = 0;
  v6 = (void (__fastcall *)(__int64 *))*((_QWORD *)Context + 16);
  v21 = v5;
  IppUninitializeIpsServiceChain(Context);
  v7 = *(void (__fastcall **)(char *))(v3 + 368);
  if ( v7 )
    v7(Context);
  v8 = (void *)*((_QWORD *)Context + 41);
  RtlCleanupTimerWheel(v8);
  ExFreePoolWithTag(v8, 0);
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
  v9 = (void **)*((_QWORD *)Context + 58);
  if ( v9 != (void **)(Context + 464) )
  {
    do
    {
      v20 = (void **)*v9;
      ExFreePoolWithTag(v9, 0);
      v9 = v20;
    }
    while ( v20 != (void **)(Context + 464) );
  }
  v10 = (void *)*((_QWORD *)Context + 88);
  if ( v10 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 88));
    ExFreePoolWithTag(v10, 0);
  }
  v11 = (void *)*((_QWORD *)Context + 89);
  if ( v11 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 89));
    ExFreePoolWithTag(v11, 0);
  }
  v12 = (void *)*((_QWORD *)Context + 90);
  if ( v12 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 90));
    ExFreePoolWithTag(v12, 0);
  }
  v13 = (void *)*((_QWORD *)Context + 91);
  if ( v13 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 91));
    ExFreePoolWithTag(v13, 0);
  }
  v14 = (void *)*((_QWORD *)Context + 92);
  if ( v14 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 92));
    ExFreePoolWithTag(v14, 0);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 93));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 17));
  NetioShutdownWorkQueue(Context + 240);
  IppDereferenceCompartment(*(PVOID *)Context);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v16 = 1LL;
    v17 = MaximumProcessorCount - 1;
    do
    {
      v18 = (_QWORD *)*((_QWORD *)Context + 109);
      if ( v18[v16] == *v18 )
        v18[v16] = 0LL;
      ++v16;
      --v17;
    }
    while ( v17 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 109), 0LL);
  ExFreePoolWithTag(Context, 0);
  v6(&v21);
}

/*
 * XREFs of IppDetachNlClientCompleteWorkerRoutine @ 0x1C00AB060
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C003DF40 (IppDeliverListToProtocol.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0061FC0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceNlClient @ 0x1C0062D54 (IppDereferenceNlClient.c)
 *     IpNlpDereferenceCompartment @ 0x1C0076FB0 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0078AB0 (IpNlpDereferenceLocalAddress.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008AC64 (IppNotifyInterfaceChangeToNlClients.c)
 *     IpDetachNlClient @ 0x1C00AAFF0 (IpDetachNlClient.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0076448 (WfpAleEndpointTeardownHandler.c)
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
 */

void __fastcall IppDetachNlClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  __int64 v5; // r8
  char **v6; // rdx
  PVOID *v7; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)Context;
  v4 = (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6;
  RtlAcquireWriteLock(*(_QWORD *)Context + 456LL, &LockHandle);
  v5 = *(_QWORD *)Context;
  v6 = (char **)*((_QWORD *)Context + 2);
  v7 = (PVOID *)*((_QWORD *)Context + 3);
  if ( v6[1] != Context + 16 || *v7 != Context + 16 )
    __fastfail(3u);
  *v7 = v6;
  v6[1] = (char *)v7;
  --*(_DWORD *)(v5 + 488);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (*(_BYTE *)(*((_QWORD *)Context + 5) + 8LL) & 0x10) != 0 )
  {
    WfpAleEndpointTeardownHandler(*(_QWORD *)(v4 + v3 + 552));
    *(_QWORD *)(v4 + v3 + 552) = 0LL;
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 8));
  NmrProviderDetachClientComplete(*((HANDLE *)Context + 6));
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      &WPP_7e183a61b579c5c1c6ee0194cfd83201_Traceguids,
      *(_QWORD *)(*(_QWORD *)Context + 8LL));
  }
}

/*
 * XREFs of IppDetachNlClientCompleteWorkerRoutine @ 0x1C0170150
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C0003AA0 (IppDeliverListToProtocol.c)
 *     IppDeliverControlToProtocol @ 0x1C0005C34 (IppDeliverControlToProtocol.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpDereferenceCompartment @ 0x1C003DA10 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C003DE20 (IpNlpDereferenceLocalAddress.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C0086030 (IpFlcIndicateOffloadEvent.c)
 *     IppDereferenceNlClient @ 0x1C0086D18 (IppDereferenceNlClient.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00875A4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008A5F0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008AEE0 (IppNotifyAddressChangeAtPassive.c)
 *     IpDetachNlClient @ 0x1C01700C0 (IpDetachNlClient.c)
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C007F080 (WfpAleEndpointTeardownHandler.c)
 *     WPP_SF_s @ 0x1C015B8E0 (WPP_SF_s_ea_1C015B8E0.c)
 */

void __fastcall IppDetachNlClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v2; // rsi
  unsigned __int64 v4; // rdi
  __int64 v5; // r8
  char **v6; // rdx
  PVOID *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)Context;
  v4 = (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)Context + 464LL), &LockHandle);
  while ( *(_DWORD *)(v2 + 472) )
    ;
  v5 = *(_QWORD *)Context;
  v6 = (char **)*((_QWORD *)Context + 2);
  v7 = (PVOID *)*((_QWORD *)Context + 3);
  if ( v6[1] != Context + 16 || *v7 != Context + 16 )
    __fastfail(3u);
  *v7 = v6;
  v6[1] = (char *)v7;
  --*(_DWORD *)(v5 + 496);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (*(_BYTE *)(*((_QWORD *)Context + 5) + 8LL) & 0x10) != 0 )
  {
    WfpAleEndpointTeardownHandler(*(_QWORD *)(v4 + v2 + 560));
    *(_QWORD *)(v4 + v2 + 560) = 0LL;
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 8));
  NmrProviderDetachClientComplete(*((HANDLE *)Context + 6));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_ad9b1a203f593756cde98fbde87935e8_Traceguids,
      *(const char **)(*(_QWORD *)Context + 8LL));
  }
}

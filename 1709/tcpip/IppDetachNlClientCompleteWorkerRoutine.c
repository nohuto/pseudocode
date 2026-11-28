/*
 * XREFs of IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900
 * Callers:
 *     IpFlcAddInterface @ 0x1C0009FD0 (IpFlcAddInterface.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C000B640 (IpFlcIndicateOffloadEvent.c)
 *     IppDereferenceNlClient @ 0x1C000BDA8 (IppDereferenceNlClient.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C000C1E0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C000C960 (IppNotifyAddressChangeAtPassive.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C003A4B0 (IpNlpDereferenceLocalAddress.c)
 *     IpNlpDereferenceCompartment @ 0x1C003B1C0 (IpNlpDereferenceCompartment.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 *     IppDeliverControlToProtocol @ 0x1C006A6CC (IppDeliverControlToProtocol.c)
 *     IppDeliverListToProtocol @ 0x1C007D314 (IppDeliverListToProtocol.c)
 *     IpDetachNlClient @ 0x1C017D870 (IpDetachNlClient.c)
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C009072C (WfpAleEndpointTeardownHandler.c)
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 */

void __fastcall IppDetachNlClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  __int64 v5; // r8
  char **v6; // rcx
  PVOID *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)Context + 464LL;
  v4 = *(_QWORD *)Context + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v5 = *(_QWORD *)Context;
  v6 = (char **)*((_QWORD *)Context + 2);
  if ( v6[1] != Context + 16 || (v7 = (PVOID *)*((_QWORD *)Context + 3), *v7 != Context + 16) )
    __fastfail(3u);
  *v7 = v6;
  v6[1] = (char *)v7;
  --*(_DWORD *)(v5 + 496);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (*(_BYTE *)(*((_QWORD *)Context + 5) + 8LL) & 0x10) != 0 )
  {
    WfpAleEndpointTeardownHandler(*(_QWORD *)(v4 + 560));
    *(_QWORD *)(v4 + 560) = 0LL;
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

/*
 * XREFs of FlpDestroyInterface @ 0x1C01A3F4C
 * Callers:
 *     FlUnbindAdapter @ 0x1C0001200 (FlUnbindAdapter.c)
 *     FlpDeleteInterface @ 0x1C0001590 (FlpDeleteInterface.c)
 *     FlBindAdapter @ 0x1C0007730 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C0007D58 (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C0007E0C (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpAddInterfaceComplete @ 0x1C0008040 (FlpAddInterfaceComplete.c)
 *     FlStatus @ 0x1C0009300 (FlStatus.c)
 *     FlPnpEvent @ 0x1C000ABD0 (FlPnpEvent.c)
 *     FlSetAllWolPatternParameters @ 0x1C000FF70 (FlSetAllWolPatternParameters.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0048AB0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlRdmaBindAdapter @ 0x1C00A2090 (FlRdmaBindAdapter.c)
 *     FllpCreateLoopbackInterface @ 0x1C00B446C (FllpCreateLoopbackInterface.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01A0D70 (FlpDisableIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C01A1130 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A1200 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A1430 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A1610 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A1940 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01A19F0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1C01A2750 (FltpUninitializeInterface.c)
 *     FlDeleteInterfaceComplete @ 0x1C01A3330 (FlDeleteInterfaceComplete.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01A7204 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C01A8320 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C01A85A0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01A8850 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01B4CE0 (FllDeleteInterfaceComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpDestroyInterface(char *P)
{
  __int64 v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx

  v1 = *((_QWORD *)P + 4);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(P + 152));
  IoFreeWorkItem(*((PIO_WORKITEM *)P + 12));
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 10);
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  v4 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 9);
  if ( v4 )
    ExFreeCacheAwareRundownProtection(v4);
  v5 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 8);
  if ( v5 )
    ExFreeCacheAwareRundownProtection(v5);
  ExFreePoolWithTag(P, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 304) + 32LL), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v1 + 304) + 16LL));
}

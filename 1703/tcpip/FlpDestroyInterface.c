/*
 * XREFs of FlpDestroyInterface @ 0x1C00B8B70
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C00206E0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlBindAdapter @ 0x1C0083BB0 (FlBindAdapter.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00844D8 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlPnpEvent @ 0x1C0085598 (FlPnpEvent.c)
 *     FlStatus @ 0x1C008BB20 (FlStatus.c)
 *     FlpAddInterfaceComplete @ 0x1C00903CC (FlpAddInterfaceComplete.c)
 *     FllpCreateLoopbackInterface @ 0x1C00929AC (FllpCreateLoopbackInterface.c)
 *     FlSetAllWolPatternParameters @ 0x1C00A2580 (FlSetAllWolPatternParameters.c)
 *     FlRdmaBindAdapter @ 0x1C00ADC40 (FlRdmaBindAdapter.c)
 *     FlUnbindAdapter @ 0x1C00B61C0 (FlUnbindAdapter.c)
 *     FlpDeleteInterface @ 0x1C00B6514 (FlpDeleteInterface.c)
 *     FlDeleteInterfaceComplete @ 0x1C00B8B00 (FlDeleteInterfaceComplete.c)
 *     FlpDisableIsolationConfiguration @ 0x1C018F904 (FlpDisableIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C018FD90 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C018FE60 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C0190090 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0190270 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01905A0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C0190650 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlpDereferenceInterface @ 0x1C0190D6C (FlpDereferenceInterface.c)
 *     FltpUninitializeInterface @ 0x1C0191450 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C0195CBC (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C0196F40 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C01971C0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C0197460 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C01A2200 (FllDeleteInterfaceComplete.c)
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

/*
 * XREFs of FlpDestroyInterface @ 0x1C00AF480
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0053100 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C007B870 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlRdmaBindAdapter @ 0x1C0098650 (FlRdmaBindAdapter.c)
 *     FllpCreateLoopbackInterface @ 0x1C009B8F8 (FllpCreateLoopbackInterface.c)
 *     FlBindAdapter @ 0x1C00AE6B0 (FlBindAdapter.c)
 *     FlpDestroyClientInterface @ 0x1C00AF43C (FlpDestroyClientInterface.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C00B0140 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllWolPatternParameters @ 0x1C00B0320 (FlSetAllWolPatternParameters.c)
 *     FlUnbindAdapter @ 0x1C00B1BD0 (FlUnbindAdapter.c)
 *     FltpUninitializeInterface @ 0x1C00B1E80 (FltpUninitializeInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00C2260 (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00C230C (FlpDeleteStaleIsolationConfiguration.c)
 *     FlSetAllInterfaceParameters @ 0x1C00C24B0 (FlSetAllInterfaceParameters.c)
 *     FlpDisableIsolationConfiguration @ 0x1C0187F24 (FlpDisableIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C0188390 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C0188460 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0188670 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C018D3C8 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C018E450 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C018E6A0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C018E910 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C0197F30 (FllDeleteInterfaceComplete.c)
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

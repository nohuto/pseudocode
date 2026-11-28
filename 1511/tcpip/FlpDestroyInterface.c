/*
 * XREFs of FlpDestroyInterface @ 0x1C009BE34
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C007E500 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C00846A0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlUnbindAdapter @ 0x1C0098FD0 (FlUnbindAdapter.c)
 *     FlSetAllWolPatternParameters @ 0x1C00994D0 (FlSetAllWolPatternParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C00995C0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FllpCreateLoopbackInterface @ 0x1C009980C (FllpCreateLoopbackInterface.c)
 *     FlBindAdapter @ 0x1C0099B90 (FlBindAdapter.c)
 *     FlpDestroyClientInterface @ 0x1C009BDF0 (FlpDestroyClientInterface.c)
 *     FltpUninitializeInterface @ 0x1C00AE0B0 (FltpUninitializeInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00B8A98 (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00B8B44 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlRdmaBindAdapter @ 0x1C00BA630 (FlRdmaBindAdapter.c)
 *     FlSetAllInterfaceParameters @ 0x1C00BA6F0 (FlSetAllInterfaceParameters.c)
 *     FlpDisableIsolationConfiguration @ 0x1C0179F98 (FlpDisableIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C017A410 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C017A4E0 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C017A6F0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C017E7D8 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C017EDC0 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C017F010 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C017F280 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C0188670 (FllDeleteInterfaceComplete.c)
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

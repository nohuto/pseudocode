/*
 * XREFs of McTemplateK0qqqq @ 0x1C0139584
 * Callers:
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     IppFindOrCreateCompartmentById @ 0x1C000D090 (IppFindOrCreateCompartmentById.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C002EA60 (TcpUpdateBacklogTcbSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F960 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0041200 (WfpAleFastUdpInspection.c)
 *     LruCleanupDpcRoutine @ 0x1C00942B0 (LruCleanupDpcRoutine.c)
 *     WfpLruCleanupDpc @ 0x1C00A1A40 (WfpLruCleanupDpc.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0178CD0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x1C0178E58 (IppRemoveCompartment.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0179500 (IpNlpFeatureFallbackCheck.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C019851C (Ipv6pNotifyRouterInformationChange.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01A87E0 (FlRdmapLogInterfaceEvent.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C021624C (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0217310 (RssQueryPortRssInfo.c)
 *     RssResetInitialStateHelper @ 0x1C0243350 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0243B88 (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0qqqq(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  char *v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  char *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  char *v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = a4;
  v10 = 4LL;
  v9 = &v17;
  v12 = 4LL;
  v11 = &a5;
  v13 = &a6;
  v15 = &a7;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWriteKM(a1, a2, a3, 5u, (_EVENT_DATA_DESCRIPTOR *)v8);
}

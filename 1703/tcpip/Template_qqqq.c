/*
 * XREFs of Template_qqqq @ 0x1C0132BCC
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0013980 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C00158D0 (WfpAleMatchStatefulEndpoint.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C006528C (TcpUpdateBacklogTcbSend.c)
 *     LruCleanupDpcRoutine @ 0x1C0072630 (LruCleanupDpcRoutine.c)
 *     WfpLruCleanupDpc @ 0x1C007ACC0 (WfpLruCleanupDpc.c)
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008E328 (IppFindOrCreateCompartmentById.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C016D670 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x1C016D7C8 (IppRemoveCompartment.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C018727C (Ipv6pNotifyRouterInformationChange.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C0197400 (FlRdmapLogInterfaceEvent.c)
 *     RssQueryPortRssInfo @ 0x1C02033F4 (RssQueryPortRssInfo.c)
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0205760 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C022F394 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C022FBC8 (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-21h] BYREF
  int v9; // [rsp+B8h] [rbp+67h] BYREF

  v9 = a4;
  UserData[0] = &v9;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

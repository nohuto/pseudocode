/*
 * XREFs of Template_qqqq @ 0x1C012DDF8
 * Callers:
 *     LruCleanupDpcRoutine @ 0x1C0016290 (LruCleanupDpcRoutine.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C001981C (TcpUpdateBacklogTcbSend.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C002EF10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C00309F0 (WfpAleFastUdpInspection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C0079D74 (WfpLruCleanupDpc.c)
 *     TcpWsdAnalyzeProfileEntry @ 0x1C012CEF8 (TcpWsdAnalyzeProfileEntry.c)
 *     TcpWsdResetAllParameters @ 0x1C012D8C8 (TcpWsdResetAllParameters.c)
 *     TcpWsdSetAllParameters @ 0x1C012D9A8 (TcpWsdSetAllParameters.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C018E8AC (FlRdmapLogInterfaceEvent.c)
 *     RssFindOrCreateAdapter @ 0x1C01EE220 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C01EFAD4 (RssQueryPortRssInfo.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C01F9998 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C021A188 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C021A97C (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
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
  _QWORD UserData[8]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+A8h] [rbp+28h] BYREF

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

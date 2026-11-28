/*
 * XREFs of Template_qqqq @ 0x1C0127550
 * Callers:
 *     TcpUpdateBacklogTcbSend @ 0x1C0074960 (TcpUpdateBacklogTcbSend.c)
 *     TcpWsdAnalyzeProfileEntry @ 0x1C01265EC (TcpWsdAnalyzeProfileEntry.c)
 *     TcpWsdResetAllParameters @ 0x1C0126FB8 (TcpWsdResetAllParameters.c)
 *     TcpWsdSetAllParameters @ 0x1C0127098 (TcpWsdSetAllParameters.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C017F21C (FlRdmapLogInterfaceEvent.c)
 *     RssFindOrCreateAdapter @ 0x1C01DD608 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C01DE3A0 (RssQueryPortRssInfo.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C01E88F0 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C02091B8 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C02099AC (RssTransferProcessor.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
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

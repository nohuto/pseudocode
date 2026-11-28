/*
 * XREFs of Template_qqq @ 0x1C01552CC
 * Callers:
 *     EQoSpReportUrlApplicationCollision @ 0x1C01545A8 (EQoSpReportUrlApplicationCollision.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C020319C (RssUpdateAdapterProcessorInfo.c)
 *     RssQueryPortRssInfo @ 0x1C02033F4 (RssQueryPortRssInfo.c)
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C0203E30 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C020EAC0 (RssControlSetGlobalConfig.c)
 *     RssQueryInterfacePortInformation @ 0x1C020EC5C (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x1C020EECC (RssRefreshPortPresence.c)
 *     RssUpdateAdapter @ 0x1C022D180 (RssUpdateAdapter.c)
 *     RssRundown @ 0x1C022DCD4 (RssRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqq(REGHANDLE a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4, char a5, char a6)
{
  _QWORD UserData[7]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+98h] [rbp+28h] BYREF

  v8 = a4;
  UserData[1] = 4LL;
  UserData[0] = &v8;
  UserData[3] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[5] = 4LL;
  return EtwWrite(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

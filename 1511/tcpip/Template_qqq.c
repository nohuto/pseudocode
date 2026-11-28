/*
 * XREFs of Template_qqq @ 0x1C014A410
 * Callers:
 *     EQoSpReportUrlApplicationCollision @ 0x1C0149674 (EQoSpReportUrlApplicationCollision.c)
 *     RssFindOrCreateAdapter @ 0x1C01DD608 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C01DDCEC (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 *     RssQueryPortRssInfo @ 0x1C01DE3A0 (RssQueryPortRssInfo.c)
 *     RssControlSetGlobalConfig @ 0x1C01E8110 (RssControlSetGlobalConfig.c)
 *     RssQueryInterfacePortInformation @ 0x1C01E8358 (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x1C01E85C4 (RssRefreshPortPresence.c)
 *     RssUpdateAdapter @ 0x1C0207170 (RssUpdateAdapter.c)
 *     RssRundown @ 0x1C0207C24 (RssRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqq(REGHANDLE a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4, char a5, char a6)
{
  _QWORD UserData[6]; // [rsp+30h] [rbp-40h] BYREF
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

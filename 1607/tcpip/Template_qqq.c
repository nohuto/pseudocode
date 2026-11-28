/*
 * XREFs of Template_qqq @ 0x1C0154474
 * Callers:
 *     EQoSpReportUrlApplicationCollision @ 0x1C0153774 (EQoSpReportUrlApplicationCollision.c)
 *     RssFindOrCreateAdapter @ 0x1C01EE220 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C01EEB50 (RssUpdateAdapterProcessorInfo.c)
 *     RssQueryPortRssInfo @ 0x1C01EFAD4 (RssQueryPortRssInfo.c)
 *     RssControlAddInterface @ 0x1C01EFC00 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C01F9160 (RssControlSetGlobalConfig.c)
 *     RssQueryInterfacePortInformation @ 0x1C01F93B0 (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x1C01F961C (RssRefreshPortPresence.c)
 *     RssRundown @ 0x1C02180C8 (RssRundown.c)
 *     RssUpdateAdapter @ 0x1C02185C0 (RssUpdateAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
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

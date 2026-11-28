/*
 * XREFs of McTemplateK0qqq @ 0x1C015F454
 * Callers:
 *     EQoSpReportUrlApplicationCollision @ 0x1C015E720 (EQoSpReportUrlApplicationCollision.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C02162E4 (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C0216540 (RssControlAddInterface.c)
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0217310 (RssQueryPortRssInfo.c)
 *     RssControlSetGlobalConfig @ 0x1C0221D50 (RssControlSetGlobalConfig.c)
 *     RssQueryInterfacePortInformation @ 0x1C0221EF0 (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 *     RssUpdateAdapter @ 0x1C024131C (RssUpdateAdapter.c)
 *     RssRundown @ 0x1C0241ED4 (RssRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

ULONG __stdcall McTemplateK0qqq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *Activity,
        const unsigned int Arg0,
        const unsigned int Arg1,
        const unsigned int Arg2)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  const unsigned int *p_Arg1; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  const unsigned int *p_Arg2; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  unsigned int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = Arg0;
  v8 = &v14;
  p_Arg1 = &Arg1;
  p_Arg2 = &Arg2;
  v9 = 4LL;
  v11 = 4LL;
  v13 = 4LL;
  return McGenEventWriteKM(&Context->RegistrationHandle, Descriptor, Activity, 4u, (_EVENT_DATA_DESCRIPTOR *)v7);
}

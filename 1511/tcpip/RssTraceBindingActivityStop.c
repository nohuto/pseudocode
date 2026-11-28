/*
 * XREFs of RssTraceBindingActivityStop @ 0x1C009EA98
 * Callers:
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 *     RssControlDeleteInterface @ 0x1C01DE9C0 (RssControlDeleteInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall RssTraceBindingActivityStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = (unsigned int)a1;
    v2[0] = &RssGroupStartingIndex;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}

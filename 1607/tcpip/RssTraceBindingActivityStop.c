/*
 * XREFs of RssTraceBindingActivityStop @ 0x1C00A01F8
 * Callers:
 *     RssControlDeleteInterface @ 0x1C01EF0C0 (RssControlDeleteInterface.c)
 *     RssControlAddInterface @ 0x1C01EFC00 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall RssTraceBindingActivityStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = (unsigned int)a1;
    v2[0] = RssGroupStartingIndex;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}

/*
 * XREFs of RssTraceAdapterActivityStop @ 0x1C00BDE64
 * Callers:
 *     RssDereferenceAdapter @ 0x1C0081EC4 (RssDereferenceAdapter.c)
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 *     RssRefreshLinkState @ 0x1C0203C58 (RssRefreshLinkState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall RssTraceAdapterActivityStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = (unsigned int)a1;
    v2[0] = &unk_1C01E0664;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}

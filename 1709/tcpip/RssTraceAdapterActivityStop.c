/*
 * XREFs of RssTraceAdapterActivityStop @ 0x1C0003E3C
 * Callers:
 *     RssDereferenceAdapter @ 0x1C00A1FC8 (RssDereferenceAdapter.c)
 *     RssRefreshLinkState @ 0x1C0216B78 (RssRefreshLinkState.c)
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall RssTraceAdapterActivityStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = (unsigned int)a1;
    v2[0] = &unk_1C01F2564;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}

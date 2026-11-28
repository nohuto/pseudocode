/*
 * XREFs of RssControlSetGlobalConfig @ 0x1C020EAC0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqq @ 0x1C01552CC (Template_qqq.c)
 *     RssQueueUpdateAllAdapters @ 0x1C022F0C8 (RssQueueUpdateAllAdapters.c)
 */

void __fastcall RssControlSetGlobalConfig(__int64 a1, __int64 a2, const GUID *a3)
{
  const GUID *v3; // r9
  int v4; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  int *v6; // [rsp+58h] [rbp-30h]
  int v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+64h] [rbp-24h]

  LOBYTE(a3) = a1;
  if ( RssGloballyEnabled != (_BYTE)a1 )
  {
    RssGloballyEnabled = a1;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v8 = 0;
      v4 = (unsigned __int8)a3;
      v6 = &v4;
      v7 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF435, a3, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      LOBYTE(a3) = RssGloballyEnabled;
    }
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
      Template_qqq(
        Microsoft_Windows_TCPIPHandle,
        &RSS_CONFIGURATION_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        0,
        -20 - ((_BYTE)a3 != 0));
    if ( RssPagesLocked )
      RssQueueUpdateAllAdapters(a1, a2, a3);
  }
}

/*
 * XREFs of RssControlSetGlobalConfig @ 0x1C01F9160
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qqq @ 0x1C0154474 (Template_qqq.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0219E48 (RssQueueUpdateAllAdapters.c)
 */

void __fastcall RssControlSetGlobalConfig(const struct _TlgProvider_t *a1)
{
  const GUID *v1; // r8
  const GUID *v2; // r9
  int v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  if ( RssGloballyEnabled != (_BYTE)a1 )
  {
    RssGloballyEnabled = (char)a1;
    if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn(a1, 0x200000000000uLL) )
    {
      v7 = 0;
      v3 = (unsigned __int8)a1;
      v5 = &v3;
      v6 = 4;
      TlgWrite(a1, &unk_1C01A33F1, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      LOBYTE(a1) = RssGloballyEnabled;
    }
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200000) != 0 )
      Template_qqq(
        Microsoft_Windows_TCPIPHandle,
        &RSS_CONFIGURATION_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        0,
        -20 - ((_BYTE)a1 != 0));
    if ( RssPagesLocked )
      RssQueueUpdateAllAdapters(a1);
  }
}

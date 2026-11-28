/*
 * XREFs of ?StopCallback@@YAXPEAXE@Z @ 0x180001650
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleStopEvent@@YAJXZ @ 0x180002AF4 (-HandleStopEvent@@YAJXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall StopCallback(void *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  int v2; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = HandleStopEvent();
  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v6 = 0;
      v4 = &v2;
      v5 = 4;
      TlgWrite(v1, &unk_1801295DF, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}

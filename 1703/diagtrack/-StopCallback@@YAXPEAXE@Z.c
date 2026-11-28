/*
 * XREFs of ?StopCallback@@YAXPEAXE@Z @ 0x1800CF730
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1800CF0F4 (-HandleStopEvent@@YAJXZ.c)
 */

void __fastcall StopCallback(void *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  int *v6; // [rsp+58h] [rbp-30h]
  int v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+64h] [rbp-24h]

  v4 = HandleStopEvent();
  if ( (unsigned int)hProvider > 3 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v8 = 0;
      v6 = &v4;
      v7 = 4;
      TlgWrite(v1, &unk_1801C70F2, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}

/*
 * XREFs of ?StopCallback@@YAXPEAXE@Z @ 0x180033000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1800320A0 (-HandleStopEvent@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void __fastcall StopCallback(void *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v4 = HandleStopEvent();
  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v8 = 0;
      v6 = &v4;
      v7 = 4;
      TlgWrite(v1, &unk_1801DD52C, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}

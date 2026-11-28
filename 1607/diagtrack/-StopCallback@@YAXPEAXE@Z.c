/*
 * XREFs of ?StopCallback@@YAXPEAXE@Z @ 0x180080D10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1800808D0 (-HandleStopEvent@@YAJXZ.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall StopCallback(__int64 a1, __int64 a2, const GUID *a3, const GUID *a4)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v6 = HandleStopEvent(a1, a2, a3, a4);
  if ( (unsigned int)hProvider > 3 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v10 = 0;
    v8 = &v6;
    v9 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801695CA, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}

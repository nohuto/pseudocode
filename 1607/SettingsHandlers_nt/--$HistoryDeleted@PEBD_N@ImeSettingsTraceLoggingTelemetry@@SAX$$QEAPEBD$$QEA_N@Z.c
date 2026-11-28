/*
 * XREFs of ??$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z @ 0x18010EDF8
 * Callers:
 *     ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x180113ED4 (-DeleteHistory@CIMECommonLogic@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18005D6D8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ @ 0x180114B84 (-Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ.c)
 */

char __fastcall ImeSettingsTraceLoggingTelemetry::HistoryDeleted<char const *,bool>(LPCSTR *a1, __int64 a2)
{
  struct ImeSettingsTraceLogging *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v4 = ImeSettingsTraceLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v8, *a1);
      v11 = 0;
      v9 = a2;
      v10 = 1;
      LOBYTE(v4) = TlgWrite(v5, &unk_180376025, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}

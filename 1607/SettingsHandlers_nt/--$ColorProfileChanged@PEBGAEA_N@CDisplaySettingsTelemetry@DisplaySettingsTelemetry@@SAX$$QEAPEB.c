/*
 * XREFs of ??$ColorProfileChanged@PEBGAEA_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z @ 0x1800CAFB8
 * Callers:
 *     _lambda_95a38860529559509a84da1a8c097cac_::operator() @ 0x1800CEBA4 (_lambda_95a38860529559509a84da1a8c097cac_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BF7A0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 */

char __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ColorProfileChanged<unsigned short const *,bool &>(
        LPCWSTR *a1,
        __int64 a2)
{
  struct DisplaySettingsLogging *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v4 = DisplaySettingsLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, *a1);
      v11 = 0;
      v9 = a2;
      v10 = 1;
      LOBYTE(v4) = TlgWrite(v5, &unk_18037542F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}

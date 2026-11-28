/*
 * XREFs of ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801272B0
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener(
        Microsoft::Diagnostics::ETWConsumer *this)
{
  void *v1; // rsp
  signed int v2; // eax
  unsigned __int64 v3; // r9
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  char *v6[2]; // [rsp+30h] [rbp-10D8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+40h] [rbp-10C8h] BYREF
  _BYTE pData[32]; // [rsp+10C0h] [rbp-48h] BYREF
  char **v9; // [rsp+10E0h] [rbp-28h]
  int v10; // [rsp+10E8h] [rbp-20h]
  int v11; // [rsp+10ECh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1108h] [rbp+0h]

  v1 = alloca(4360LL);
  v6[1] = (char *)-2LL;
  try
  {
    LODWORD(v6[0]) = 0;
    memset(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 120;
    Properties.LogFileNameOffset = 2168;
    Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid;
    v2 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
    v3 = (unsigned int)v2;
    if ( v2 > 0 )
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
      LODWORD(v6[0]) = (unsigned __int16)v2 | 0x80070000;
    }
    else
    {
      LODWORD(v6[0]) = v2;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
    {
      v9 = v6;
      v10 = 4;
      v11 = 0;
      TlgWrite(v4, &unk_1801E9AF7, v5, (LPCGUID)v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v3 = LODWORD(v6[0]);
    }
    if ( (v3 & 0x80000000) != 0LL && (_DWORD)v3 != -2147024662 && (_DWORD)v3 != -2147020695 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        451LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1C6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v3);
  }
}

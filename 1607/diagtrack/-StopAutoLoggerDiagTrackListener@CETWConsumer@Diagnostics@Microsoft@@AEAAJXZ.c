/*
 * XREFs of ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180029CEC
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029DD4 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     _alloca_probe @ 0x1800529B0 (_alloca_probe.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StopAutoLoggerDiagTrackListener(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  HRESULT v1; // eax
  signed int v2; // eax
  const GUID *v3; // r9
  signed int v4; // edx
  __int64 result; // rax
  unsigned int v6; // ebx
  UINT32 cData; // [rsp+20h] [rbp-10F8h]
  char *v8[2]; // [rsp+40h] [rbp-10D8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-10C8h] BYREF
  _BYTE pData[32]; // [rsp+10D0h] [rbp-48h] BYREF
  char **v11; // [rsp+10F0h] [rbp-28h]
  int v12; // [rsp+10F8h] [rbp-20h]
  int v13; // [rsp+10FCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1118h] [rbp+0h]

  v8[1] = (char *)-2LL;
  try
  {
    LODWORD(v8[0]) = 0;
    memset(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 2168;
    Properties.LogFileNameOffset = 120;
    v1 = CLSIDFromString(L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", &Properties.Wnode.Guid);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x186,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v1,
        cData);
    }
    else
    {
      v2 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
      v4 = v2;
      if ( v2 <= 0 )
      {
        LODWORD(v8[0]) = v2;
        goto LABEL_5;
      }
    }
    v4 = (unsigned __int16)v2 | 0x80070000;
    LODWORD(v8[0]) = v4;
LABEL_5:
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v11 = v8;
      v12 = 4;
      v13 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_180172492,
        (LPCGUID)0x10000,
        v3,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v4 = (signed int)v8[0];
    }
    if ( v4 >= 0 || v4 == -2147024662 || v4 == -2147020695 )
    {
      result = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v4,
        3,
        (__int64)L"Failed to stop AutoLogger ETW tracing session (before starting a fresh session)");
      v6 = (unsigned int)v8[0];
      if ( SLODWORD(v8[0]) < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)LODWORD(v8[0]));
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19F,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           (const char *)v3);
  }
  return result;
}

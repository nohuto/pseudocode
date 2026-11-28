/*
 * XREFs of ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180045A54
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StopAutoLoggerDiagTrackListener(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  signed int v1; // eax
  unsigned __int64 v2; // r9
  __int64 result; // rax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  int cData; // [rsp+20h] [rbp-1298h]
  char *Src; // [rsp+40h] [rbp-1278h] BYREF
  __int64 v10[3]; // [rsp+48h] [rbp-1270h] BYREF
  int v11; // [rsp+60h] [rbp-1258h] BYREF
  void **v12; // [rsp+70h] [rbp-1248h] BYREF
  int v13; // [rsp+78h] [rbp-1240h] BYREF
  int v14; // [rsp+180h] [rbp-1138h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+1F0h] [rbp-10C8h] BYREF
  _BYTE pData[32]; // [rsp+1270h] [rbp-48h] BYREF
  char **p_Src; // [rsp+1290h] [rbp-28h]
  int v18; // [rsp+1298h] [rbp-20h]
  int v19; // [rsp+129Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+12B8h] [rbp+0h]

  v10[2] = -2LL;
  try
  {
    LODWORD(Src) = 0;
    memset(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 2168;
    Properties.LogFileNameOffset = 120;
    Properties.Wnode.Guid = Microsoft::Diagnostics::CETWConsumer::k_dtAutoLoggerSessionGuid;
    v1 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
    v2 = (unsigned int)v1;
    if ( v1 > 0 )
    {
      v2 = (unsigned __int16)v1 | 0x80070000;
      LODWORD(Src) = (unsigned __int16)v1 | 0x80070000;
    }
    else
    {
      LODWORD(Src) = v1;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      p_Src = &Src;
      v18 = 4;
      v19 = 0;
      TlgWrite(v4, &unk_1801D32A1, v5, (LPCGUID)v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v2 = (unsigned int)Src;
    }
    if ( (v2 & 0x80000000) == 0LL || (_DWORD)v2 == -2147024662 || (_DWORD)v2 == -2147020695 )
    {
      result = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v12,
        L"ETWConsumer_FailedToStopAutoLogger_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v12 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v10[0] = (__int64)L"ErrorCode";
      v10[1] = 9LL;
      JsonBuilder::AddValue((int)&v13, (int)&v11, 0, (int)&v14, (__int64)v10, 247, 4, &Src);
      v6 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12,
             1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v6,
          cData);
      v7 = (unsigned int)Src;
      if ( (int)Src < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)Src,
          cData);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A6,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           (const char *)v2);
  }
  return result;
}

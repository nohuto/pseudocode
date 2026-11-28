/*
 * XREFs of ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800065EC
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180015708 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StopAutoLoggerDiagTrackListener(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  HRESULT v1; // eax
  signed int v2; // eax
  const struct _TlgProvider_t *v3; // rcx
  signed int v4; // r9d
  __int64 result; // rax
  unsigned int v6; // ebx
  UINT32 cData; // [rsp+20h] [rbp-508h]
  UINT32 cDataa; // [rsp+20h] [rbp-508h]
  UINT32 cDatab; // [rsp+20h] [rbp-508h]
  char *v10[2]; // [rsp+40h] [rbp-4E8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-4D8h] BYREF
  _BYTE pData[32]; // [rsp+4E0h] [rbp-48h] BYREF
  char **v13; // [rsp+500h] [rbp-28h]
  int v14; // [rsp+508h] [rbp-20h]
  int v15; // [rsp+50Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  v10[1] = (char *)-2LL;
  try
  {
    LODWORD(v10[0]) = 0;
    memset_0(&Properties, 0, 0x488uLL);
    Properties.Wnode.BufferSize = 1160;
    v1 = CLSIDFromString(L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", &Properties.Wnode.Guid);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x169,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v1,
        cDataa);
    }
    else
    {
      Properties.LoggerNameOffset = 640;
      v2 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
      v4 = v2;
      if ( v2 <= 0 )
      {
        LODWORD(v10[0]) = v2;
        goto LABEL_5;
      }
    }
    v4 = (unsigned __int16)v2 | 0x80070000;
    LODWORD(v10[0]) = v4;
LABEL_5:
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v13 = v10;
      v14 = 4;
      v15 = 0;
      TlgWrite(v3, &unk_18012C074, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v4 = (signed int)v10[0];
    }
    if ( v4 >= 0 || v4 == -2147024662 || v4 == -2147020695 )
    {
      result = 0LL;
    }
    else
    {
      cDatab = v4;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 500LL);
      v6 = (unsigned int)v10[0];
      if ( SLODWORD(v10[0]) < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x180,
          (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
          (const char *)LODWORD(v10[0]),
          cDatab);
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v10[0]) = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x184,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)LODWORD(v10[0]),
      cData);
    return LODWORD(v10[0]);
  }
  return result;
}

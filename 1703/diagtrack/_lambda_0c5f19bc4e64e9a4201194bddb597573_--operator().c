/*
 * XREFs of _lambda_0c5f19bc4e64e9a4201194bddb597573_::operator() @ 0x180153FF0
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     wil::details::ScopeExitFn__lambda_0c5f19bc4e64e9a4201194bddb597573___::_ScopeExitFn__lambda_0c5f19bc4e64e9a4201194bddb597573___ @ 0x180153824 (wil--details--ScopeExitFn__lambda_0c5f19bc4e64e9a4201194bddb597573___--_ScopeExitFn__lambda_0c5f.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
PEVENT_TRACE_PROPERTIES __fastcall lambda_0c5f19bc4e64e9a4201194bddb597573_::operator()(PEVENT_TRACE_PROPERTIES *a1)
{
  TRACEHANDLE KernelHandle; // rcx
  signed int v3; // eax
  const GUID *v4; // r9
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  int v7; // eax
  PEVENT_TRACE_PROPERTIES result; // rax
  __int64 Src; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v11; // [rsp+68h] [rbp-A0h] BYREF
  void **v12; // [rsp+78h] [rbp-90h] BYREF
  void *v13; // [rsp+80h] [rbp-88h] BYREF
  int v14[28]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE pData[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 *p_Src; // [rsp+218h] [rbp+110h]
  int v17; // [rsp+220h] [rbp+118h]
  int v18; // [rsp+224h] [rbp+11Ch]
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v10[2] = -2LL;
  KernelHandle = (TRACEHANDLE)(*a1)[3].Wnode.KernelHandle;
  if ( KernelHandle != -1LL )
  {
    v3 = StopTraceW(KernelHandle, 0LL, a1[1]);
    LODWORD(v4) = v3;
    if ( v3 > 0 )
    {
      LODWORD(v4) = (unsigned __int16)v3 | 0x80070000;
      LODWORD(Src) = (_DWORD)v4;
    }
    else
    {
      LODWORD(Src) = v3;
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      p_Src = &Src;
      v17 = 4;
      v18 = 0;
      TlgWrite(v5, &unk_1801D2C84, v6, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      LODWORD(v4) = Src;
    }
    if ( (int)v4 < 0 && (_DWORD)v4 != -2147024662 && (_DWORD)v4 != -2147020695 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v12,
        L"ETWConsumer_FailedToStopETWSession_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v12 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v10[0] = (__int64)L"ErrorCode";
      v10[1] = 9LL;
      JsonBuilder::AddValue(&v13, &v11, 0, (__int64)v14, (char **)v10, 0xF7u, 4u, (char *)&Src);
      v7 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12,
             1);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v7);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12);
    }
  }
  result = *a1;
  (*a1)[3].Wnode.TimeStamp.QuadPart = -1LL;
  return result;
}

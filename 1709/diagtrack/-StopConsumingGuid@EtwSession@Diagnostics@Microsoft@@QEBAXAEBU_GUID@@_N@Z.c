/*
 * XREFs of ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801374D0
 * Callers:
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180121F80 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x18012D3E0 (-DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801362B8 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800339E8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x1800E89DC (--R-$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::StopConsumingGuid(
        Microsoft::Diagnostics::EtwSession *this,
        const struct _GUID *a2,
        char a3,
        const char *a4)
{
  ULONG EnableProperty; // eax
  ULONG v8; // r9d
  const WCHAR *v9; // rdx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  ULONG v12; // r9d
  ULONG v13; // r9d
  int v14; // eax
  unsigned int v15; // ebx
  bool v16; // sf
  char *v17; // [rsp+48h] [rbp-C0h] BYREF
  int v18[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h]
  __int64 v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+78h] [rbp-90h] BYREF
  char v23[8]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v24[504]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v25[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  char pData[32]; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v27[16]; // [rsp+2D8h] [rbp+1D0h] BYREF
  const struct _GUID *v28; // [rsp+2E8h] [rbp+1E0h]
  int v29; // [rsp+2F0h] [rbp+1E8h]
  int v30; // [rsp+2F4h] [rbp+1ECh]
  char *v31; // [rsp+2F8h] [rbp+1F0h]
  int v32; // [rsp+300h] [rbp+1F8h]
  int v33; // [rsp+304h] [rbp+1FCh]
  char **v34; // [rsp+308h] [rbp+200h]
  int v35; // [rsp+310h] [rbp+208h]
  int v36; // [rsp+314h] [rbp+20Ch]
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]
  char v38; // [rsp+358h] [rbp+250h] BYREF

  v38 = a3;
  v20 = -2LL;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      407LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  EnableProperty = EnableParameters.EnableProperty;
  if ( a3 )
    EnableProperty = 32;
  EnableParameters.EnableProperty = EnableProperty;
  v8 = EnableTraceEx2(*((_QWORD *)this + 4), a2, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
  LODWORD(v17) = v8;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
  {
    v9 = (const WCHAR *)this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v9 = *(const WCHAR **)this;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v9);
    v28 = a2;
    v29 = 16;
    v30 = 0;
    v31 = &v38;
    v32 = 1;
    v33 = 0;
    v34 = &v17;
    v35 = 4;
    v36 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA647, v10, v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    v8 = (unsigned int)v17;
  }
  if ( v8 )
  {
    v12 = v8 - 1168;
    if ( v12 )
    {
      v13 = v12 - 3032;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x1B7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)0x1069);
          v15 = (unsigned int)v17;
          v16 = (int)v17 < 0;
          if ( (int)v17 > 0 )
          {
            v15 = (unsigned __int16)v17 | 0x80070000;
            v16 = 1;
          }
          if ( v16 )
          {
            if ( *((_QWORD *)this + 12) )
              std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()((__int64)this + 40, v15);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x330,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)v15);
            __debugbreak();
          }
        }
        else
        {
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v23,
            (__int64)L"EtwSession_DisableProviderFailed_0",
            0x200000000000LL,
            0,
            0,
            0);
          *(_QWORD *)v18 = L"Guid";
          v19 = 4LL;
          JsonBuilder::AddValue(
            (unsigned int)v24,
            (unsigned int)&v21,
            0,
            (unsigned int)v25,
            (__int64)v18,
            251,
            16,
            (__int64)a2);
          *(_QWORD *)v18 = L"ReturnCode";
          v19 = 10LL;
          JsonBuilder::AddValue(
            (unsigned int)v24,
            (unsigned int)&v21,
            0,
            (unsigned int)v25,
            (__int64)v18,
            246,
            4,
            (__int64)&v17);
          v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
                  1);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              450LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
              (const char *)(unsigned int)v14);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
        }
      }
    }
  }
}

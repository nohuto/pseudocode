/*
 * XREFs of ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x180156170
 * Callers:
 *     <none>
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
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801542D4 (-AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder(
        Microsoft::Diagnostics::CETWConsumer *this,
        struct Microsoft::Diagnostics::IForwarder *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 result; // rax
  ULONG EnableProperty; // eax
  signed int v8; // eax
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int Src; // [rsp+40h] [rbp-258h] BYREF
  __int64 v14; // [rsp+48h] [rbp-250h] BYREF
  __int64 v15; // [rsp+50h] [rbp-248h]
  __int64 v16; // [rsp+58h] [rbp-240h]
  __int128 v17; // [rsp+60h] [rbp-238h] BYREF
  GUID ProviderId; // [rsp+70h] [rbp-228h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+80h] [rbp-218h] BYREF
  void **v20; // [rsp+B0h] [rbp-1E8h] BYREF
  int v21[66]; // [rsp+B8h] [rbp-1E0h] BYREF
  int v22[28]; // [rsp+1C0h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+230h] [rbp-68h] BYREF
  GUID *p_ProviderId; // [rsp+250h] [rbp-48h]
  int v25; // [rsp+258h] [rbp-40h]
  int v26; // [rsp+25Ch] [rbp-3Ch]
  unsigned int *p_Src; // [rsp+260h] [rbp-38h]
  int v28; // [rsp+268h] [rbp-30h]
  int v29; // [rsp+26Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v16 = -2LL;
  try
  {
    if ( *((_BYTE *)a2 + 8) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7DE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
    else if ( *((_QWORD *)this + 47) == -1LL )
    {
      result = 0LL;
    }
    else
    {
      ProviderId = (GUID)*((_OWORD *)a2 + 4);
      if ( !*((_BYTE *)this + 72) )
        Microsoft::Diagnostics::CScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(
          (__int64 ***)xmmword_18024C4C8,
          &ProviderId);
      memset(&EnableParameters, 0, sizeof(EnableParameters));
      EnableParameters.Version = 2;
      EnableProperty = EnableParameters.EnableProperty;
      if ( *((_BYTE *)a2 + 57) )
        EnableProperty = 32;
      EnableParameters.EnableProperty = EnableProperty;
      v8 = EnableTraceEx2(
             *((_QWORD *)this + 47),
             &ProviderId,
             0,
             0xFFu,
             0xFFFFFFFFFFFFFFFFuLL,
             0LL,
             0,
             &EnableParameters);
      a4 = (unsigned int)v8;
      if ( v8 > 0 )
      {
        a4 = (unsigned __int16)v8 | 0x80070000;
        Src = (unsigned __int16)v8 | 0x80070000;
      }
      else
      {
        Src = v8;
      }
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        p_ProviderId = &ProviderId;
        v25 = 16;
        v26 = 0;
        p_Src = &Src;
        v28 = 4;
        v29 = 0;
        TlgWrite(v9, &unk_1801D24D7, v10, (LPCGUID)a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        a4 = Src;
      }
      if ( (int)(a4 + 0x80000000) < 0 || (_DWORD)a4 == -2147023728 )
      {
        result = 0LL;
      }
      else
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)&v20,
          L"ETWConsumer_FailedToDisableProvider_0",
          0x400000000000LL,
          0,
          0,
          0,
          0);
        v20 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        v14 = (__int64)L"ErrorCode";
        v15 = 9LL;
        JsonBuilder::AddValue((void **)v21, &v17, 0, (__int64)v22, (char **)&v14, 0xF7u, 4u, (char *)&Src);
        v14 = (__int64)L"Provider";
        v15 = 8LL;
        JsonBuilder::AddValue((void **)v21, &v17, 0, (__int64)v22, (char **)&v14, 0xFBu, 0x10u, (char *)&ProviderId);
        v11 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v20,
                1);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x819,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v11);
        v12 = Src;
        if ( (Src & 0x80000000) != 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x81B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)Src);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v20);
        result = v12;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x820,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           (const char *)a4);
  }
  return result;
}

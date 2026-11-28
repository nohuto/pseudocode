/*
 * XREFs of ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x1800FE920
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800B900C (-AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder(
        Microsoft::Diagnostics::CETWConsumer *this,
        struct Microsoft::Diagnostics::IForwarder *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  ULONG EnableProperty; // eax
  signed int v8; // eax
  unsigned int v9; // edx
  __int64 *v10; // rax
  unsigned int v11; // ebx
  char *v12[2]; // [rsp+40h] [rbp-A8h] BYREF
  GUID ProviderId; // [rsp+50h] [rbp-98h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+60h] [rbp-88h] BYREF
  __int64 pData[5]; // [rsp+90h] [rbp-58h] BYREF
  int v16; // [rsp+B8h] [rbp-30h]
  int v17; // [rsp+BCh] [rbp-2Ch]
  char **v18; // [rsp+C0h] [rbp-28h]
  int v19; // [rsp+C8h] [rbp-20h]
  int v20; // [rsp+CCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v12[1] = (char *)-2LL;
  try
  {
    if ( *((_BYTE *)a2 + 8) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
    else if ( *((_QWORD *)this + 7) == -1LL )
    {
      result = 0LL;
    }
    else
    {
      ProviderId = (GUID)*((_OWORD *)a2 + 4);
      if ( !*((_BYTE *)this + 48) )
        Microsoft::Diagnostics::CScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(
          qword_1801CEFA8,
          &ProviderId);
      memset(&EnableParameters, 0, sizeof(EnableParameters));
      EnableParameters.Version = 2;
      EnableProperty = EnableParameters.EnableProperty;
      if ( *((_BYTE *)a2 + 57) )
        EnableProperty = 32;
      EnableParameters.EnableProperty = EnableProperty;
      v8 = EnableTraceEx2(
             *((_QWORD *)this + 7),
             &ProviderId,
             0,
             0xFFu,
             0xFFFFFFFFFFFFFFFFuLL,
             0LL,
             0,
             &EnableParameters);
      v9 = v8;
      if ( v8 > 0 )
      {
        v9 = (unsigned __int16)v8 | 0x80070000;
        LODWORD(v12[0]) = v9;
      }
      else
      {
        LODWORD(v12[0]) = v8;
      }
      if ( (unsigned int)hProvider > 4 )
      {
        a4 = 0x10000LL;
        if ( (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          pData[4] = (__int64)&ProviderId;
          v16 = 16;
          v17 = 0;
          v18 = v12;
          v19 = 4;
          v20 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_180171DAA,
            (LPCGUID)4,
            (LPCGUID)0x10000,
            4u,
            (EVENT_DATA_DESCRIPTOR *)pData);
          v9 = (unsigned int)v12[0];
        }
      }
      if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147023728 )
      {
        result = 0LL;
      }
      else
      {
        Microsoft::Diagnostics::Utils::StringFromGUID(pData, (__int64)&ProviderId, 1);
        v10 = pData;
        if ( pData[3] >= 8uLL )
          v10 = (__int64 *)pData[0];
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&GUID_NULL,
          (__int64)&GUID_NULL,
          0,
          0x1F4u,
          (char)v12[0],
          3,
          (__int64)L"Failed to disable ETW provider: %s",
          v10);
        v11 = (unsigned int)v12[0];
        if ( SLODWORD(v12[0]) < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x65D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)LODWORD(v12[0]));
        std::wstring::_Tidy(pData, 1, 0LL);
        result = v11;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x662,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           (const char *)a4);
  }
  return result;
}

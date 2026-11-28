/*
 * XREFs of ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180029A10
 * Callers:
 *     ?Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180029960 (-Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800706CC (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?RemoveDisabledTelemetryProvider@CScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800DB33C (-RemoveDisabledTelemetryProvider@CScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StartConsumingForwarder(
        TRACEHANDLE *this,
        struct Microsoft::Diagnostics::IForwarder *a2,
        TRACEHANDLE a3)
{
  TRACEHANDLE v3; // rbx
  Microsoft::Diagnostics::CETWConsumer *v5; // rsi
  ULONGLONG v6; // rsi
  UCHAR v7; // r14
  ULONG v8; // eax
  signed int v9; // eax
  int v10; // ebx
  __int64 result; // rax
  char IsTestHookEnabled; // si
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rdx
  unsigned int v16; // ebx
  int MatchAnyKeyword; // [rsp+20h] [rbp-168h]
  int MatchAnyKeyworda; // [rsp+20h] [rbp-168h]
  int MatchAnyKeywordb; // [rsp+20h] [rbp-168h]
  UCHAR v20; // [rsp+40h] [rbp-148h] BYREF
  int v21; // [rsp+44h] [rbp-144h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-140h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-138h] BYREF
  GUID ProviderId; // [rsp+60h] [rbp-128h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+70h] [rbp-118h] BYREF
  void *Src[6]; // [rsp+A0h] [rbp-E8h] BYREF
  _BYTE v27[32]; // [rsp+D0h] [rbp-B8h] BYREF
  GUID *p_ProviderId; // [rsp+F0h] [rbp-98h]
  __int64 v29; // [rsp+F8h] [rbp-90h]
  _QWORD *v30; // [rsp+100h] [rbp-88h]
  __int64 v31; // [rsp+108h] [rbp-80h]
  UCHAR *v32; // [rsp+110h] [rbp-78h]
  __int64 v33; // [rsp+118h] [rbp-70h]
  unsigned int *v34; // [rsp+120h] [rbp-68h]
  __int64 v35; // [rsp+128h] [rbp-60h]
  ULONG *p_EnableProperty; // [rsp+130h] [rbp-58h]
  __int64 v37; // [rsp+138h] [rbp-50h]
  int *v38; // [rsp+140h] [rbp-48h]
  __int64 v39; // [rsp+148h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v23[1] = -2LL;
  v3 = a3;
  v5 = (Microsoft::Diagnostics::CETWConsumer *)this;
  try
  {
    if ( a3 == -1LL )
      v3 = this[1];
    if ( *((_BYTE *)a2 + 8) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x488,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)0x80070057LL,
        MatchAnyKeyworda);
      return 2147942487LL;
    }
    if ( !v3 )
      return 0LL;
    ProviderId = (GUID)*((_OWORD *)a2 + 4);
    if ( *((_BYTE *)a2 + 56) )
    {
      Microsoft::Diagnostics::CScenarioManager::RemoveDisabledTelemetryProvider(qword_180176C98, &ProviderId);
      Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(qword_180176C98, Src);
      (*(void (__fastcall **)(Microsoft::Diagnostics::CETWConsumer *, void **))(*(_QWORD *)v5 + 64LL))(v5, Src);
      this = (TRACEHANDLE *)Src[0];
      if ( Src[0] )
        operator delete(Src[0]);
      result = 0LL;
    }
    else
    {
      v6 = *((_QWORD *)a2 + 10);
      v23[0] = v6;
      v7 = *((_BYTE *)a2 + 96);
      v20 = v7;
      memset_0(&EnableParameters, 0, sizeof(EnableParameters));
      EnableParameters.Version = 2;
      v8 = 897;
      EnableParameters.EnableProperty = 897;
      if ( !*((_BYTE *)a2 + 57) )
      {
        if ( v6 )
          v8 = 913;
        EnableParameters.EnableProperty = v8;
        goto LABEL_11;
      }
      std::wstring::wstring(Src, L"DisableProviderGroups");
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)Src);
      LOBYTE(v13) = 1;
      std::wstring::_Tidy(Src, v13, 0LL);
      if ( !IsTestHookEnabled )
      {
        EnableParameters.EnableProperty = 945;
        v6 = v23[0];
        v7 = v20;
LABEL_11:
        v9 = EnableTraceEx2(v3, &ProviderId, 1u, v7, v6, 0LL, 0, &EnableParameters);
        v10 = v9;
        if ( v9 > 0 )
        {
          v10 = (unsigned __int16)v9 | 0x80070000;
          v21 = v10;
        }
        else
        {
          v21 = v9;
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          p_ProviderId = &ProviderId;
          v29 = 16LL;
          v30 = v23;
          v31 = 8LL;
          v32 = &v20;
          v33 = 1LL;
          v22 = *((unsigned __int8 *)a2 + 57);
          v34 = &v22;
          v35 = v14;
          p_EnableProperty = &EnableParameters.EnableProperty;
          v37 = v14;
          v38 = &v21;
          v39 = v14;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BC26, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v27);
          v10 = v21;
        }
        if ( v10 >= 0 )
          return 0LL;
        Microsoft::Diagnostics::Utils::StringFromGUID(Src);
        MatchAnyKeywordb = v21;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 500LL);
        LOBYTE(v15) = 1;
        std::wstring::_Tidy(Src, v15, 0LL);
        v16 = v21;
        if ( v21 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4F2,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
            (const char *)(unsigned int)v21,
            MatchAnyKeywordb);
        return v16;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        Src[4] = &ProviderId;
        Src[5] = (void *)16;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BC93, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v22 = wil::ResultFromCaughtException((wil *)this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F7,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)v22,
      MatchAnyKeyword);
    return v22;
  }
  return result;
}

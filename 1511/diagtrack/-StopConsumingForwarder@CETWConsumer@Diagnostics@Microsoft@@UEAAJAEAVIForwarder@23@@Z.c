/*
 * XREFs of ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x180029C80
 * Callers:
 *     ?Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x180029BD0 (-Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180027DE4 (-AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800706CC (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder(
        __int64 this,
        struct Microsoft::Diagnostics::IForwarder *a2)
{
  TRACEHANDLE *v3; // rdi
  ULONG EnableProperty; // eax
  signed int v5; // eax
  unsigned int v6; // r9d
  __int64 result; // rax
  const struct _TlgProvider_t *v8; // rcx
  UINT32 v9; // r10d
  __int64 v10; // rdx
  unsigned int v11; // ebx
  int cData; // [rsp+20h] [rbp-C8h]
  int cDataa; // [rsp+20h] [rbp-C8h]
  int cDatab; // [rsp+20h] [rbp-C8h]
  char *v15[2]; // [rsp+40h] [rbp-A8h] BYREF
  GUID ProviderId; // [rsp+50h] [rbp-98h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+60h] [rbp-88h] BYREF
  void *Src[5]; // [rsp+90h] [rbp-58h] BYREF
  int v19; // [rsp+B8h] [rbp-30h]
  int v20; // [rsp+BCh] [rbp-2Ch]
  char **v21; // [rsp+C0h] [rbp-28h]
  UINT32 v22; // [rsp+C8h] [rbp-20h]
  int v23; // [rsp+CCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v15[1] = (char *)-2LL;
  v3 = (TRACEHANDLE *)this;
  try
  {
    if ( *((_BYTE *)a2 + 8) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x507,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)0x80070057LL,
        cDataa);
      return 2147942487LL;
    }
    if ( *(_QWORD *)(this + 8) == -1LL )
      return 0LL;
    ProviderId = (GUID)*((_OWORD *)a2 + 4);
    if ( *((_BYTE *)a2 + 56) )
    {
      if ( Microsoft::Diagnostics::CScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(
             (_RTL_CRITICAL_SECTION *)qword_180176C98,
             &ProviderId) )
      {
        Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(qword_180176C98, Src);
        (*(void (__fastcall **)(TRACEHANDLE *, void **))(*v3 + 64))(v3, Src);
        this = (__int64)Src[0];
        if ( Src[0] )
          operator delete(Src[0]);
      }
    }
    else
    {
      memset_0(&EnableParameters, 0, sizeof(EnableParameters));
      EnableParameters.Version = 2;
      EnableProperty = EnableParameters.EnableProperty;
      if ( *((_BYTE *)a2 + 57) )
        EnableProperty = 32;
      EnableParameters.EnableProperty = EnableProperty;
      v5 = EnableTraceEx2(v3[1], &ProviderId, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
      v6 = v5;
      if ( v5 > 0 )
      {
        v6 = (unsigned __int16)v5 | 0x80070000;
        LODWORD(v15[0]) = v6;
      }
      else
      {
        LODWORD(v15[0]) = v5;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        Src[4] = &ProviderId;
        v19 = 16;
        v20 = 0;
        v21 = v15;
        v22 = v9;
        v23 = 0;
        TlgWrite(v8, &unk_18012BBE5, 0LL, 0LL, v9, (EVENT_DATA_DESCRIPTOR *)Src);
        v6 = (unsigned int)v15[0];
      }
      this = 0x80000000LL;
      if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147023728 )
      {
        Microsoft::Diagnostics::Utils::StringFromGUID(Src);
        cDatab = (int)v15[0];
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 500LL);
        v11 = (unsigned int)v15[0];
        if ( SLODWORD(v15[0]) < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x54D,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
            (const char *)LODWORD(v15[0]),
            cDatab);
        LOBYTE(v10) = 1;
        std::wstring::_Tidy(Src, v10, 0LL);
        return v11;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v15[0]) = wil::ResultFromCaughtException((wil *)this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x553,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)LODWORD(v15[0]),
      cData);
    return LODWORD(v15[0]);
  }
  return result;
}

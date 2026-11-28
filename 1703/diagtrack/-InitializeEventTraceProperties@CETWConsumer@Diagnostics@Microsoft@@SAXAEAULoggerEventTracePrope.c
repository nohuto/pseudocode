/*
 * XREFs of ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@Z @ 0x180063408
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015A8E4 (-ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x180017ED4 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180061EF8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=25
void **__fastcall Microsoft::Diagnostics::CETWConsumer::InitializeEventTraceProperties(
        __int64 a1,
        size_t *a2,
        _OWORD *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  int v22; // [rsp+28h] [rbp-E0h]
  unsigned int v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h]
  const void *v25[4]; // [rsp+48h] [rbp-C0h] BYREF
  const void *Src[4]; // [rsp+68h] [rbp-A0h] BYREF
  const void *v27[4]; // [rsp+88h] [rbp-80h] BYREF
  const void *v28[4]; // [rsp+A8h] [rbp-60h] BYREF
  const void *v29[4]; // [rsp+C8h] [rbp-40h] BYREF
  const void *v30[4]; // [rsp+E8h] [rbp-20h] BYREF
  const void *v31[4]; // [rsp+108h] [rbp+0h] BYREF
  const void *v32[4]; // [rsp+128h] [rbp+20h] BYREF
  const void *v33[4]; // [rsp+148h] [rbp+40h] BYREF
  const void *v34[4]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v35[224]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v36[224]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v37[224]; // [rsp+348h] [rbp+240h] BYREF
  _BYTE v38[224]; // [rsp+428h] [rbp+320h] BYREF
  _BYTE v39[224]; // [rsp+508h] [rbp+400h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+600h] [rbp+4F8h]

  v24 = -2LL;
  *(_OWORD *)(a1 + 24) = *a3;
  v23[1] = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v23[1]);
  if ( v23[1] == 1 )
    *(_DWORD *)(a1 + 40) = 2;
  *(_DWORD *)(a1 + 64) = 134217984;
  std::wstring::wstring(Src, L"LoggerFlushTime");
  std::wstring::wstring(v25, L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v39,
    (__int64)&Microsoft::Diagnostics::CETWConsumer::k_dtDefaultTraceFlushMs,
    (__int64)v25,
    Src);
  std::wstring::_Tidy_deallocate_only((__int64)v25);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  *(_DWORD *)(a1 + 68) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v39);
  std::wstring::wstring(v28, L"UseMsFlushTimer");
  std::wstring::wstring(v27, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v23[0] = 1;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v38,
    (__int64)v23,
    (__int64)v27,
    v28);
  std::wstring::_Tidy_deallocate_only((__int64)v27);
  std::wstring::_Tidy_deallocate_only((__int64)v28);
  if ( (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v38) )
    *(_DWORD *)(a1 + 64) |= 0x10u;
  std::wstring::wstring(v30, L"MinBuffers");
  std::wstring::wstring(v29, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v23[0] = 4;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v37,
    (__int64)v23,
    (__int64)v29,
    v30);
  std::wstring::_Tidy_deallocate_only((__int64)v29);
  std::wstring::_Tidy_deallocate_only((__int64)v30);
  *(_DWORD *)(a1 + 52) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v37);
  std::wstring::wstring(v32, L"MaxBuffers");
  std::wstring::wstring(v31, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v23[0] = 6;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v36,
    (__int64)v23,
    (__int64)v31,
    v32);
  std::wstring::_Tidy_deallocate_only((__int64)v31);
  std::wstring::_Tidy_deallocate_only((__int64)v32);
  *(_DWORD *)(a1 + 56) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v36);
  std::wstring::wstring(v34, L"BufferSizeKb");
  std::wstring::wstring(v33, L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v35,
    (__int64)L"@",
    (__int64)v33,
    v34);
  std::wstring::_Tidy_deallocate_only((__int64)v33);
  std::wstring::_Tidy_deallocate_only((__int64)v34);
  *(_DWORD *)(a1 + 48) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v35);
  if ( a2[3] >= 8 )
    a2 = (size_t *)*a2;
  v5 = StringCchCopyW((unsigned __int16 *)(a1 + 2168), 0x400uLL, a2);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xB1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v5,
      v22);
    JUMPOUT(0x1800BF86ELL);
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v35,
    v6,
    v7,
    v8);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v36,
    v9,
    v10,
    v11);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v37,
    v12,
    v13,
    v14);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v38,
    v15,
    v16,
    v17);
  return Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)v39,
           v18,
           v19,
           v20);
}

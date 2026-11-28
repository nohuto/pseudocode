/*
 * XREFs of ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180123AC0
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122034 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180126E7C (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012E470 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800935C4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=25
void __fastcall Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
        struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *a1,
        struct _GUID *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  unsigned int v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h]
  _QWORD v25[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v26[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v27[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v28[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v29[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v30[4]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v31[4]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v32[4]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v33[4]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v34[4]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v35[224]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v36[224]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v37[224]; // [rsp+348h] [rbp+240h] BYREF
  _BYTE v38[224]; // [rsp+428h] [rbp+320h] BYREF
  _BYTE v39[224]; // [rsp+508h] [rbp+400h] BYREF

  v24 = -2LL;
  *(struct _GUID *)((char *)a1 + 24) = *a2;
  v23[1] = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v23[1]);
  if ( v23[1] == 1 )
    *((_DWORD *)a1 + 10) = 2;
  *((_DWORD *)a1 + 16) = 134217984;
  std::wstring::wstring((char *)v26, L"LoggerFlushTime");
  std::wstring::wstring((char *)v25, L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v39,
    (int *)&Microsoft::Diagnostics::ETWConsumer::k_dtDefaultTraceFlushMs,
    v25,
    v26,
    0);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v26);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v39);
  *((_DWORD *)a1 + 17) = v3;
  std::wstring::wstring((char *)v28, L"UseMsFlushTimer");
  std::wstring::wstring((char *)v27, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v23[0] = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v38,
    (int *)v23,
    v27,
    v28,
    0);
  std::wstring::_Tidy_deallocate((__int64)v27);
  std::wstring::_Tidy_deallocate((__int64)v28);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v38);
  if ( v4 )
    *((_DWORD *)a1 + 16) |= 0x10u;
  std::wstring::wstring((char *)v30, L"MinBuffers");
  std::wstring::wstring((char *)v29, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v23[0] = 4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v37,
    (int *)v23,
    v29,
    v30,
    0);
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)v30);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v37);
  *((_DWORD *)a1 + 13) = v5;
  std::wstring::wstring((char *)v32, L"MaxBuffers");
  std::wstring::wstring((char *)v31, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v23[0] = 6;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v36,
    (int *)v23,
    v31,
    v32,
    0);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::_Tidy_deallocate((__int64)v32);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v36);
  *((_DWORD *)a1 + 14) = v6;
  std::wstring::wstring((char *)v34, L"BufferSizeKB");
  std::wstring::wstring((char *)v33, L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v35,
    (int *)&Microsoft::Diagnostics::ETWConsumer::k_dtDefaultBufferSizeKB,
    v33,
    v34,
    0);
  std::wstring::_Tidy_deallocate((__int64)v33);
  std::wstring::_Tidy_deallocate((__int64)v34);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v35);
  *((_DWORD *)a1 + 12) = v7;
  *((_DWORD *)a1 + 28) = 0;
  *((_WORD *)a1 + 1084) = 0;
  *((_DWORD *)a1 + 15) = 32;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v35,
    v8,
    v9,
    v10);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v36,
    v11,
    v12,
    v13);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v37,
    v14,
    v15,
    v16);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v38,
    v17,
    v18,
    v19);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v39,
    v20,
    v21,
    v22);
}

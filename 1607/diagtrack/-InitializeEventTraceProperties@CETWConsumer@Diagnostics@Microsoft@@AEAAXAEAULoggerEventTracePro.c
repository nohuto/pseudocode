/*
 * XREFs of ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@23@@Z @ 0x18002A108
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029DD4 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x18004BCD0 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=25
void __fastcall Microsoft::Diagnostics::CETWConsumer::InitializeEventTraceProperties(
        Microsoft::Diagnostics::CETWConsumer *this,
        struct Microsoft::Diagnostics::LoggerEventTraceProperties *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  size_t *v14; // r8
  int v15; // eax
  int v16; // [rsp+28h] [rbp-E0h]
  unsigned int v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h]
  _BYTE v19[32]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v21[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v22[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v23[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v24[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v25[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v26[32]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v27[32]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v28[32]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v29[144]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v30[144]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v31[144]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v32[144]; // [rsp+338h] [rbp+230h] BYREF
  _BYTE v33[144]; // [rsp+3C8h] [rbp+2C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+470h] [rbp+368h]

  v18 = -2LL;
  v17[1] = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v17[1]);
  if ( v17[1] )
    *((_DWORD *)a2 + 10) = 2;
  *((_DWORD *)a2 + 16) = 134217984;
  std::wstring::wstring(v20, L"LoggerFlushTime");
  std::wstring::wstring(v19, L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    v33,
    &Microsoft::Diagnostics::CETWConsumer::k_dtDefaultTraceFlushMs,
    v19,
    v20);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy(v19, v4, 0LL);
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(v20, v5, 0LL);
  *((_DWORD *)a2 + 17) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v33);
  std::wstring::wstring(v22, L"UseMsFlushTimer");
  std::wstring::wstring(v21, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v17[0] = 1;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v32, v17, v21, v22);
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(v21, v6, 0LL);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(v22, v7, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v32) )
    *((_DWORD *)a2 + 16) |= 0x10u;
  std::wstring::wstring(v24, L"MinBuffers");
  std::wstring::wstring(v23, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v17[0] = 4;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v31, v17, v23, v24);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(v23, v8, 0LL);
  LOBYTE(v9) = 1;
  std::wstring::_Tidy(v24, v9, 0LL);
  *((_DWORD *)a2 + 13) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v31);
  std::wstring::wstring(v26, L"MaxBuffers");
  std::wstring::wstring(v25, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v17[0] = 6;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v30, v17, v25, v26);
  LOBYTE(v10) = 1;
  std::wstring::_Tidy(v25, v10, 0LL);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v26, v11, 0LL);
  *((_DWORD *)a2 + 14) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v30);
  std::wstring::wstring(v28, L"BufferSizeKb");
  std::wstring::wstring(v27, L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    v29,
    &Microsoft::Diagnostics::CETWConsumer::k_dtDefaultBufferSizeKb,
    v27,
    v28);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v27, v12, 0LL);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(v28, v13, 0LL);
  *((_DWORD *)a2 + 12) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v29);
  v14 = (size_t *)((char *)this + 16);
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v14 = (size_t *)*v14;
  v15 = StringCchCopyW((unsigned __int16 *)a2 + 1084, 0x400uLL, v14);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x98,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v15,
      v16);
    JUMPOUT(0x18006D43ALL);
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v29);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v30);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v31);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v32);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v33);
}

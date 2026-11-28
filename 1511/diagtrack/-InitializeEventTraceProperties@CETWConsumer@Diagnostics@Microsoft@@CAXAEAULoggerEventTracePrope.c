/*
 * XREFs of ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@CAXAEAULoggerEventTraceProperties@23@@Z @ 0x18006C780
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180015708 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z @ 0x180015590 (-AddIndependentModeIfApplicable@Utils@Diagnostics@Microsoft@@SAXAEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002AB4C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800BCC24 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=25
void __fastcall Microsoft::Diagnostics::CETWConsumer::InitializeEventTraceProperties(
        struct Microsoft::Diagnostics::LoggerEventTraceProperties *a1)
{
  int v2; // eax
  int v3; // [rsp+28h] [rbp-E0h]
  unsigned int v4[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+40h] [rbp-C8h]
  void *v6[4]; // [rsp+48h] [rbp-C0h] BYREF
  void *Src[4]; // [rsp+68h] [rbp-A0h] BYREF
  void *v8[4]; // [rsp+88h] [rbp-80h] BYREF
  void *v9[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v10[144]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v11[144]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v12[144]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v13[144]; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v14[144]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v5 = -2LL;
  memset_0(a1, 0, 0x488uLL);
  *(_DWORD *)a1 = 1160;
  *((_DWORD *)a1 + 11) = 0x20000;
  v4[1] = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v4[1]);
  if ( v4[1] )
    *((_DWORD *)a1 + 10) = 2;
  *((_DWORD *)a1 + 16) = 256;
  *((_DWORD *)a1 + 29) = 640;
  Microsoft::Diagnostics::Utils::AddIndependentModeIfApplicable((unsigned int *)a1 + 16);
  std::wstring::wstring(Src, (void **)L"LoggerFlushTime");
  std::wstring::wstring(v6, (void **)L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    v14,
    &Microsoft::Diagnostics::CETWConsumer::k_dtDefaultTraceFlushMs,
    v6,
    Src);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  *((_DWORD *)a1 + 17) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v14);
  std::wstring::wstring(v9, (void **)L"UseMsFlushTimer");
  std::wstring::wstring(v8, (void **)L"%DiagtrackRegistryRoot%\\TriggerListener");
  v4[0] = 1;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v12, v4, v8, v9);
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v12) )
    *((_DWORD *)a1 + 16) |= 0x10u;
  std::wstring::wstring(v6, (void **)L"MinBuffers");
  std::wstring::wstring(Src, (void **)L"%DiagtrackRegistryRoot%\\TriggerListener");
  v4[0] = 4;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v11, v4, Src, v6);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy(v6, 1, 0LL);
  *((_DWORD *)a1 + 13) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v11);
  std::wstring::wstring(v8, (void **)L"MaxBuffers");
  std::wstring::wstring(v9, (void **)L"%DiagtrackRegistryRoot%\\TriggerListener");
  v4[0] = 6;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v10, v4, v9, v8);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy(v8, 1, 0LL);
  *((_DWORD *)a1 + 14) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v10);
  std::wstring::wstring(v6, (void **)L"BufferSizeKb");
  std::wstring::wstring(Src, (void **)L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v13, L"@", Src, v6);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy(v6, 1, 0LL);
  *((_DWORD *)a1 + 12) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v13);
  v2 = StringCchCopyW((char *)a1 + 640, 260LL, (char *)L"DiagTrackETWLogger");
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)(unsigned int)v2,
      v3);
    JUMPOUT(0x1800B020ALL);
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v13);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v10);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v11);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v12);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v14);
}

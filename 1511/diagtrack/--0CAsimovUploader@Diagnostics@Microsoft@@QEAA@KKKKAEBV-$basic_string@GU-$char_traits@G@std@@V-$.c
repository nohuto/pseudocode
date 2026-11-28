/*
 * XREFs of ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280
 * Callers:
 *     ??$make_unique@VCAsimovUploader@Diagnostics@Microsoft@@AEAKAEAKAEAKAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@nstd@@YA?AV?$unique_ptr@VCAsimovUploader@Diagnostics@Microsoft@@U?$default_delete@VCAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@AEAK000AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180084FE0 (--$make_unique@VCAsimovUploader@Diagnostics@Microsoft@@AEAKAEAKAEAKAEAKAEAV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007D40 (-SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?SetPolicy@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007D68 (-SetPolicy@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180008ED4 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?ReadRealtimeUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18000AD8C (-ReadRealtimeUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CCondition.c)
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ?FromString@CSecurityDesc@ATL@@QEAA_NPEBG@Z @ 0x180013334 (-FromString@CSecurityDesc@ATL@@QEAA_NPEBG@Z.c)
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ @ 0x1800133C0 (-Clear@CSecurityDesc@ATL@@MEAAXXZ.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18001D594 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18001F2D4 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180033168 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18004B1C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180083CE8 (--0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?ReadNormalUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18008748C (-ReadNormalUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditional.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D0F48 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAadTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D12A0 (--1CAadTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetEventTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D17B8 (-GetEventTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetServiceTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D1820 (-GetServiceTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits.c)
 *     ?SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6AE8 (-SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107010 (-GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=26
Microsoft::Diagnostics::CAsimovUploader *__fastcall Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader(
        Microsoft::Diagnostics::CAsimovUploader *this,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6)
{
  char *v7; // rsi
  _DWORD *v8; // r14
  __int64 EventTargetUrl; // rax
  _QWORD *ServiceTargetUrl; // rax
  void *v11; // rax
  void *v12; // rax
  HANDLE EventW; // rax
  const char *v14; // r9
  unsigned __int16 *v15; // rdx
  HANDLE v16; // rax
  const char *v17; // r9
  HANDLE v18; // rax
  const char *v19; // r9
  LPVOID v20; // rax
  const char *v21; // r9
  __int64 v22; // rax
  HANDLE v23; // rax
  const char *v24; // r9
  HANDLE v25; // rax
  const char *v26; // r9
  char *v27; // rcx
  unsigned int *v28; // rcx
  unsigned int *v29; // rcx
  void *Base64EncodedToken; // rax
  unsigned int dwMaximumSizeLow; // [rsp+28h] [rbp-E0h]
  int v33; // [rsp+40h] [rbp-C8h] BYREF
  int v34; // [rsp+44h] [rbp-C4h]
  unsigned int v35; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v37; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v38; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v40; // [rsp+68h] [rbp-A0h] BYREF
  int v41; // [rsp+70h] [rbp-98h]
  int v42; // [rsp+74h] [rbp-94h]
  int v43; // [rsp+78h] [rbp-90h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  void **v45; // [rsp+88h] [rbp-80h] BYREF
  void *v46; // [rsp+90h] [rbp-78h]
  _FILETIME v47; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v48[8]; // [rsp+A0h] [rbp-68h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v50[8]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-28h]
  Microsoft::Diagnostics::CAsimovUploader *v52; // [rsp+E8h] [rbp-20h]
  __int64 v53; // [rsp+F0h] [rbp-18h]
  _BYTE Src[32]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v55[32]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v56[32]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v57[32]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v58[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v59[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v60[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned __int16 v61[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int16 v62[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned __int16 v63[16]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v64[32]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v65[32]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v66[32]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  v53 = -2LL;
  v52 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::CAsimovUploader::`vftable';
  v7 = (char *)this + 8;
  *((_DWORD *)this + 2) = a5;
  v8 = (_DWORD *)((char *)this + 12);
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 5) = a4;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 7) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  _InterlockedExchange((volatile __int32 *)this + 18, 0);
  _InterlockedExchange((volatile __int32 *)this + 19, 0);
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::Diagnostics::CAsimovHttpClient::CAsimovHttpClient((char *)this + 104, a6);
  Microsoft::Diagnostics::CAsimovSharedPartAState::CAsimovSharedPartAState((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 256));
  Microsoft::Diagnostics::EndpointConfig::EndpointConfig((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 5520));
  *((_QWORD *)this + 736) = 7LL;
  *((_QWORD *)this + 735) = 0LL;
  *((_WORD *)this + 2932) = 0;
  *((_QWORD *)this + 740) = 7LL;
  *((_QWORD *)this + 739) = 0LL;
  *((_WORD *)this + 2948) = 0;
  *((_QWORD *)this + 746) = 7LL;
  *((_QWORD *)this + 745) = 0LL;
  *((_WORD *)this + 2972) = 0;
  *((_DWORD *)this + 1494) = 0;
  *((_QWORD *)this + 748) = 0LL;
  v42 = 3;
  std::wstring::wstring(Src, L"MaxBackoffAttempts");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 5992));
  v43 = 1;
  std::wstring::wstring(v57, L"InitialBackoffSeconds");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6136));
  LODWORD(v39) = 3;
  std::wstring::wstring(v58, L"BackoffMultFactor");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6280));
  v41 = 10;
  std::wstring::wstring(v55, L"SkipUploadOnNoBackoffPercentage");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6424));
  std::wstring::wstring(v56, L"RandomizedBackoffPercentage");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6568));
  std::wstring::wstring((char *)this + 6720);
  std::wstring::wstring((char *)this + 6760);
  *((_QWORD *)this + 849) = 0LL;
  *((_QWORD *)this + 852) = 0LL;
  *((_QWORD *)this + 851) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 853) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 854) = 0LL;
  *((_QWORD *)this + 855) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  *((_QWORD *)this + 856) = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 857, 0LL);
  _InterlockedExchange64((volatile __int64 *)this + 858, 0LL);
  EventTargetUrl = Microsoft::Diagnostics::EndpointConfig::GetEventTargetUrl((char *)this + 5520, v65);
  Microsoft::Diagnostics::CAsimovHttpClient::SetVortexUrl((char *)this + 104, EventTargetUrl);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v65);
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              L"%DiagtrackRegistryRoot%\\TestHooks",
              L"AsimovEventDumpDirectory",
              (char *)this + 6760) >= 0 )
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((char *)this + 6760);
  std::wstring::wstring(v62, L"AllowAllTelClientSyntheticEvents");
  *((_BYTE *)this + 6754) = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v62);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v62);
  ServiceTargetUrl = (_QWORD *)Microsoft::Diagnostics::EndpointConfig::GetServiceTargetUrl((char *)this + 5520, v64);
  if ( ServiceTargetUrl[3] >= 8uLL )
    ServiceTargetUrl = (_QWORD *)*ServiceTargetUrl;
  v11 = (void *)std::wstring::wstring(v60, ServiceTargetUrl);
  Microsoft::Diagnostics::CDeviceTicket::SetTarget((char *)this + 5864, v11);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v64);
  v12 = (void *)std::wstring::wstring(v59, (void *)L"MBI_SSL");
  Microsoft::Diagnostics::CDeviceTicket::SetPolicy((__int64)this + 5864, v12);
  *(GUID *)((char *)this + 5928) = Microsoft::Diagnostics::CSettingsManager::k_utcApplicationGuid;
  *((_DWORD *)this + 1678) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 5992);
  *((_DWORD *)this + 1679) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 6136);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xBA,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v14);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 88, (__int64)EventW);
  v45 = &ATL::CSecurityDesc::`vftable';
  v46 = 0LL;
  if ( !ATL::CSecurityDesc::FromString((ATL::CSecurityDesc *)&v45, v15) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xBF,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)0x53A,
      dwMaximumSizeLow);
    __debugbreak();
  }
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = v46;
  EventAttributes.bInheritHandle = 0;
  v16 = CreateEventW(&EventAttributes, 0, 0, L"Global\\UTCForceUploadEvent");
  if ( !v16 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xCA,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v17);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 6808, (__int64)v16);
  v18 = CreateFileMappingW(
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &EventAttributes,
          4u,
          0,
          0x14u,
          L"Global\\UTCUploaderStatsSharedMemory");
  if ( !v18 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD3,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v19);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 6824, (__int64)v18);
  v20 = MapViewOfFile(*((HANDLE *)this + 854), 2u, 0, 0, 0x14uLL);
  if ( !v20 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDA,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v21);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 6840, (__int64)v20);
  v22 = *((_QWORD *)this + 856);
  *(_QWORD *)v22 = 0LL;
  *(_QWORD *)(v22 + 8) = 0LL;
  *(_DWORD *)(v22 + 16) = 0;
  v40 = 0LL;
  if ( Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%",
         L"LastNormalUploadTimeOrFirstBoot",
         &v40) < 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v40 = (unsigned __int64)SystemTimeAsFileTime;
    Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
      L"%DiagtrackRegistryRoot%",
      L"LastNormalUploadTimeOrFirstBoot",
      *(_QWORD *)&SystemTimeAsFileTime);
  }
  _InterlockedExchange64((volatile __int64 *)this + 857, v40);
  v38 = 0LL;
  if ( Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%",
         L"LastPersistedEventTimeOrFirstBoot",
         &v38) < 0 )
  {
    GetSystemTimeAsFileTime(&v47);
    v38 = (unsigned __int64)v47;
    Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
      L"%DiagtrackRegistryRoot%",
      L"LastPersistedEventTimeOrFirstBoot",
      *(_QWORD *)&v47);
  }
  _InterlockedExchange64((volatile __int64 *)this + 858, v38);
  std::wstring::wstring(v63, L"DisableAsimovUpload");
  *((_BYTE *)this + 6752) = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v63);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v63);
  QueryPerformanceFrequency((LARGE_INTEGER *)this + 850);
  v23 = CreateEventW(0LL, 0, 0, 0LL);
  if ( !v23 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF5,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v24);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 24, (__int64)v23);
  v25 = CreateEventW(0LL, 0, 0, 0LL);
  if ( !v25 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF6,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v26);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 40, (__int64)v25);
  Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
    *((void **)this + 4),
    L"NormalEventUploadTimer");
  Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
    *((void **)this + 6),
    L"RealtimeEventUploadTimer");
  v33 = -1;
  v34 = -1;
  v35 = -1;
  v36 = -1;
  v37 = 0xFFFFFFFFLL;
  Microsoft::Diagnostics::CAsimovUploader::ReadNormalUploadTimerConfig(
    this,
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v33);
  v27 = (char *)this + 8;
  if ( *v8 < *(_DWORD *)v7 )
    v27 = (char *)this + 12;
  v33 = *(_DWORD *)v27;
  v28 = &v36;
  if ( v36 < *(_DWORD *)v7 )
    v28 = (unsigned int *)((char *)this + 8);
  v36 = *v28;
  v29 = &v35;
  if ( v35 < *(_DWORD *)v7 )
    v29 = (unsigned int *)((char *)this + 8);
  v35 = *v29;
  if ( *v8 < *(_DWORD *)v7 )
    v7 = (char *)this + 12;
  v34 = *(_DWORD *)v7;
  HIDWORD(v37) = 0;
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
    *((void **)this + 4),
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v33);
  memset(v48, 255, 20);
  v48[5] = 0;
  Microsoft::Diagnostics::CAsimovUploader::ReadRealtimeUploadTimerConfig(
    this,
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v48);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
    *((void **)this + 6),
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v48);
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver((_RTL_CRITICAL_SECTION *)pv, this);
  std::wstring::wstring(v61, L"AlwaysUpload");
  *((_BYTE *)this + 6753) = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v61);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v61);
  v51 = 0LL;
  Base64EncodedToken = (void *)Microsoft::Diagnostics::CAadTicket::GetBase64EncodedToken(v50, v66);
  std::wstring::operator=((char *)this + 6720, Base64EncodedToken);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v66);
  Microsoft::Diagnostics::CAadTicket::~CAadTicket((Microsoft::Diagnostics::CAadTicket *)v50);
  v45 = &ATL::CSecurityDesc::`vftable';
  ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v45);
  return this;
}

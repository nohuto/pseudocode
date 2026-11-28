/*
 * XREFs of ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800040B8
 * Callers:
 *     ??_GCAsimovUploader@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003E24 (--_GCAsimovUploader@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003E4C (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004378 (--1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x1800066BC (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180006EB8 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D12CC (--1EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=19
void __fastcall Microsoft::Diagnostics::CAsimovUploader::~CAsimovUploader(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  int v4; // eax
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v13 = -2;
  *(_QWORD *)this = &Microsoft::Diagnostics::CAsimovUploader::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    (Microsoft::Diagnostics::CSettingsManager *)pv,
    this);
  Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(this);
  _m_prefetchw((char *)this + 6856);
  v2 = *((_QWORD *)this + 857);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 857, v2, v2);
  }
  while ( v3 != v2 );
  v4 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%",
         L"LastNormalUploadTimeOrFirstBoot",
         v2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x120,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)(unsigned int)v4,
      -2);
  _m_prefetchw((char *)this + 6864);
  v5 = *((_QWORD *)this + 858);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 858, v5, v5);
  }
  while ( v6 != v5 );
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         L"%DiagtrackRegistryRoot%",
         L"LastPersistedEventTimeOrFirstBoot",
         v5);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x121,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)(unsigned int)v7,
      v13);
  *((_QWORD *)this + 855) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 6840);
  *((_QWORD *)this + 853) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 6824);
  *((_QWORD *)this + 851) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 6808);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6760));
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6720));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6568));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6424));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6280));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6136));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 5992));
  LOBYTE(v8) = 1;
  std::wstring::_Tidy((char *)this + 5944, v8, 0LL);
  std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>((char *)this + 5864);
  Microsoft::Diagnostics::EndpointConfig::~EndpointConfig((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 5520));
  Microsoft::Diagnostics::CAsimovSharedPartAState::~CAsimovSharedPartAState((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 256));
  *((_QWORD *)this + 30) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 240);
  LOBYTE(v9) = 1;
  std::wstring::_Tidy((char *)this + 208, v9, 0LL);
  LOBYTE(v10) = 1;
  std::wstring::_Tidy((char *)this + 168, v10, 0LL);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy((char *)this + 136, v11, 0LL);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy((char *)this + 104, v12, 0LL);
  *((_QWORD *)this + 11) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 88);
  *((_QWORD *)this + 7) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 56);
  *((_QWORD *)this + 5) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 40);
  *((_QWORD *)this + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 24);
}

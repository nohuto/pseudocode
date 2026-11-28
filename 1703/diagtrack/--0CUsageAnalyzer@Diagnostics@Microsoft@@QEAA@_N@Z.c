/*
 * XREFs of ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180026AF4
 * Callers:
 *     ??$make_unique@VCUsageAnalyzer@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUsageAnalyzer@Diagnostics@Microsoft@@U?$default_delete@VCUsageAnalyzer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800775D8 (--$make_unique@VCUsageAnalyzer@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCUsageAnalyzer.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x180013058 (-_Init@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180014364 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnaly.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x180017ED4 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027DF8 (-RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180056B28 (-RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18005CAE8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diag.c)
 *     ??0AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180065248 (--0AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180072B40 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??0ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073378 (--0ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007617C (--0ScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=23
Microsoft::Diagnostics::CUsageAnalyzer *__fastcall Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer(
        Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  char *v2; // r12
  char *v3; // r15
  PTP_TIMER *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v9; // r9
  PTP_TIMER v10; // rax
  const char *v11; // r9
  PTP_TIMER v12; // rax
  const char *v13; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *RegistryConfig; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::Diagnostics::CUsageAnalyzer *v25; // [rsp+38h] [rbp-C8h]
  char *v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  _BYTE v28[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE Src[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[224]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v27 = -2LL;
  v25 = this;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CUsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::CProcessStateEventBasedMetadata'};
  *((_QWORD *)this + 16) = &Microsoft::Diagnostics::CUsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  v2 = (char *)this + 136;
  *((_QWORD *)this + 17) = 0LL;
  v3 = (char *)this + 144;
  *((_QWORD *)this + 18) = 0LL;
  v4 = (PTP_TIMER *)((char *)this + 152);
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 2 * GetTickCount64();
  _Mtx_init_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 168), 258);
  Microsoft::Diagnostics::CUsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 248));
  *((_QWORD *)this + 37) = 0LL;
  *((_BYTE *)this + 304) = 0;
  *((_QWORD *)this + 39) = GetTickCount64();
  _Mtx_init_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320), 258);
  pftDueTime = (_FILETIME)((char *)this + 400);
  *((_DWORD *)this + 100) = 0;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 51) = std::_List_alloc<std::_List_base_types<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>>::_Buynode0(
                             v5,
                             0LL,
                             0LL);
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_DWORD *)this + 100) = 1065353216;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::_Init(
    (_QWORD *)this + 50,
    8LL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464), 258);
  Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 544));
  _Mtx_init_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576), 258);
  Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 656));
  _Mtx_init_in_situ((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 696), 258);
  v26 = (char *)this + 776;
  *((_QWORD *)this + 97) = 0LL;
  *((_QWORD *)this + 98) = 0LL;
  *((_QWORD *)this + 97) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode(
                             v7,
                             v6);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapter<Microsoft::Diagnostics::CUsageAnalyzer,{public: void Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(void),0}>,
                      this,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
      v9);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v3,
    ThreadpoolTimer);
  v10 = CreateThreadpoolTimer(
          Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapter<Microsoft::Diagnostics::CUsageAnalyzer,{private: void Microsoft::Diagnostics::CUsageAnalyzer::LogStatsToSynthetic(void),0}>,
          this,
          0LL);
  if ( !v10 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
      v11);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v2,
    v10);
  v12 = CreateThreadpoolTimer(
          Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapter<Microsoft::Diagnostics::CUsageAnalyzer const,{[thunk]: Microsoft::Diagnostics::CUsageAnalyzer::`vcall'{8,{flat}},128}>,
          this,
          0LL);
  if ( !v12 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x27,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
      v13);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v4,
    v12);
  std::wstring::wstring(Src, L"UsageAnalyzerTimer_DoCaptureState");
  std::wstring::wstring(v28, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  pftDueTime.dwLowDateTime = 0;
  RegistryConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
                     (struct Microsoft::Diagnostics::ISettingReceiver *)v30,
                     (__int64)&pftDueTime,
                     (__int64)v28,
                     Src);
  v15 = (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)RegistryConfig);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v30,
    v16,
    v17,
    v18);
  std::wstring::_Tidy_deallocate_only(v28);
  std::wstring::_Tidy_deallocate_only(Src);
  if ( (_DWORD)v15 )
  {
    pftDueTime = (_FILETIME)(-10000 * v15);
    SetThreadpoolTimer(*v4, &pftDueTime, v15, 0x2710u);
  }
  std::wstring::wstring(v28, L"PersistInprocInfo");
  std::wstring::wstring(Src, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  pftDueTime.dwLowDateTime = 0;
  v19 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v30,
          (__int64)&pftDueTime,
          (__int64)Src,
          v28);
  *((_DWORD *)this + 198) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v19);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v30,
    v20,
    v21,
    v22);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v28);
  Microsoft::Diagnostics::CUsageAnalyzer::RefreshReportEnabled(this);
  Microsoft::Diagnostics::CUsageAnalyzer::RearmLogStatsToSyntheticTimer(this);
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(this);
  return this;
}

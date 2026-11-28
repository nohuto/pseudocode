/*
 * XREFs of ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180023574
 * Callers:
 *     ??$make_unique@VCUsageAnalyzer@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUsageAnalyzer@Diagnostics@Microsoft@@U?$default_delete@VCUsageAnalyzer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FC24 (--$make_unique@VCUsageAnalyzer@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCUsageAnalyzer.c)
 * Callees:
 *     ??0CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003660 (--0CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800036F4 (-RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001C704 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnaly.c)
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022EC0 (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800231AC (-RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x180035FF0 (-_Init@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800439B8 (--0AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BC88 (--0ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x18004BCD0 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??0ScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E9F0 (--0ScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18004F100 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=22
PTP_TIMER *__fastcall Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer(PTP_TIMER *this)
{
  __int64 v2; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  PTP_TIMER v5; // rax
  const char *v6; // r9
  PTP_TIMER v7; // rax
  const char *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  _FILETIME pftDueTime; // [rsp+38h] [rbp-D0h] BYREF
  PTP_TIMER *v19; // [rsp+40h] [rbp-C8h]
  __int64 v20; // [rsp+48h] [rbp-C0h]
  char *v21; // [rsp+50h] [rbp-B8h]
  _BYTE v22[32]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v24[144]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v20 = -2LL;
  v19 = this;
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata::CProcessStateEventBasedMetadata((Microsoft::Diagnostics::CProcessStateEventBasedMetadata *)this);
  *this = (PTP_TIMER)&Microsoft::Diagnostics::CUsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::CProcessStateEventBasedMetadata'};
  this[24] = (PTP_TIMER)&Microsoft::Diagnostics::CUsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 25));
  this[35] = 0LL;
  this[36] = 0LL;
  this[37] = 0LL;
  this[38] = (PTP_TIMER)(2 * GetTickCount64());
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 39));
  Microsoft::Diagnostics::CUsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::CUsageAnalyzer::ScenarioStats *)(this + 49));
  this[55] = 0LL;
  *((_BYTE *)this + 448) = 0;
  this[57] = (PTP_TIMER)GetTickCount64();
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 58));
  pftDueTime = (_FILETIME)(this + 68);
  *((_DWORD *)this + 136) = 0;
  v21 = (char *)(this + 69);
  this[69] = 0LL;
  this[70] = 0LL;
  this[69] = (PTP_TIMER)std::_List_alloc<std::_List_base_types<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>>::_Buynode0(
                          v2,
                          0LL,
                          0LL);
  this[71] = 0LL;
  this[72] = 0LL;
  this[73] = 0LL;
  *((_DWORD *)this + 136) = 1065353216;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::_Init(
    this + 68,
    8LL);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 76));
  Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData *)(this + 86));
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 90));
  Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioStats *)(this + 100));
  *((_BYTE *)this + 844) = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      Microsoft::Diagnostics::Utils::MethodToTpCallbackAdapter<Microsoft::Diagnostics::CUsageAnalyzer,{public: void Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(void),0}>,
                      this,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
      v4);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    this + 36,
    ThreadpoolTimer);
  v5 = CreateThreadpoolTimer(
         Microsoft::Diagnostics::Utils::MethodToTpCallbackAdapter<Microsoft::Diagnostics::CUsageAnalyzer,{private: void Microsoft::Diagnostics::CUsageAnalyzer::LogStatsToSynthetic(void),0}>,
         this,
         0LL);
  if ( !v5 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x21,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
      v6);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    this + 35,
    v5);
  v7 = CreateThreadpoolTimer(
         Microsoft::Diagnostics::Utils::MethodToTpCallbackAdapter<Microsoft::Diagnostics::CUsageAnalyzer const,{[thunk]: Microsoft::Diagnostics::CUsageAnalyzer::`vcall'{8,{flat}},192}>,
         this,
         0LL);
  if ( !v7 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x26,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
      v8);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    this + 37,
    v7);
  std::wstring::wstring(v23, L"UsageAnalyzerTimer_DoCaptureState");
  std::wstring::wstring(v22, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  pftDueTime.dwLowDateTime = 0;
  v9 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v24, &pftDueTime, v22, v23);
  v10 = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v9);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v24);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v22, v11, 0LL);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v23, v12, 0LL);
  if ( (_DWORD)v10 )
  {
    pftDueTime = (_FILETIME)(-10000 * v10);
    SetThreadpoolTimer(this[37], &pftDueTime, v10, 0x2710u);
  }
  std::wstring::wstring(v22, L"PersistInprocInfo");
  std::wstring::wstring(v23, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  pftDueTime.dwLowDateTime = 0;
  v13 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v24, &pftDueTime, v23, v22);
  *((_DWORD *)this + 210) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v13);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v24);
  LOBYTE(v14) = 1;
  std::wstring::_Tidy(v23, v14, 0LL);
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(v22, v15, 0LL);
  Microsoft::Diagnostics::CUsageAnalyzer::RefreshReportEnabled((Microsoft::Diagnostics::CUsageAnalyzer *)this);
  Microsoft::Diagnostics::CUsageAnalyzer::RearmLogStatsToSyntheticTimer(this);
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(
    (Microsoft::Diagnostics::CProcessStateEventBasedMetadata *)this,
    v16);
  return this;
}

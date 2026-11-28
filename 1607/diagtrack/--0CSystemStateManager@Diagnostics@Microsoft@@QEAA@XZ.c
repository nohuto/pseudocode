/*
 * XREFs of ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017110
 * Callers:
 *     ??$make_unique@VCSystemStateManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VCSystemStateManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FD8C (--$make_unique@VCSystemStateManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCSystemSt.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180003A04 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180005618 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagno.c)
 *     ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000F248 (--0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18003293C (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18004F100 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::CSystemStateManager *__fastcall Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  __int64 v2; // rcx
  bool v3; // r8
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned __int16 v8[16]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CSystemStateManager::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 12) = std::_List_alloc<std::_List_base_types<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>>::_Buynode0(
                             v2,
                             0LL,
                             0LL);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 22) = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
    (_QWORD *)this + 11,
    8LL,
    v3);
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 16842752;
  *((_DWORD *)this + 41) = 167772160;
  *((_QWORD *)this + 21) = 1LL;
  *((_QWORD *)this + 22) = 1LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = (2 * GetTickCount64()) | 1;
  *(_OWORD *)v8 = 0uLL;
  *((_DWORD *)this + 52) = 0;
  *(_OWORD *)((char *)this + 212) = *(_OWORD *)v8;
  Microsoft::Diagnostics::CProxyConfig::CProxyConfig((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 232));
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 107) = 0LL;
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::CSystemStateManager::EventTimerCallback,
                      this,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xCB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v5);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (char *)this + 152,
    ThreadpoolTimer);
  std::wstring::wstring(v8, L"SimulateOptimalNetworkAndBatteryReqs");
  *((_BYTE *)this + 165) = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v8);
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(v8, v6, 0LL);
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(xmmword_1801CEF90, this);
  return this;
}

/*
 * XREFs of ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180008C08
 * Callers:
 *     ??$make_unique@VCSystemStateManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VCSystemStateManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180008BB0 (--$make_unique@VCSystemStateManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCSystem.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x180007F48 (-_Init@-$_Hash@V-$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180008ED4 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001F1C0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104A1C (--0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::CSystemStateManager *__fastcall Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  __int64 v2; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  PTP_TIMER v5; // rsi
  char IsTestHookEnabled; // bl
  __int64 v7; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+28h] [rbp-50h]
  Microsoft::Diagnostics::CSystemStateManager *v11; // [rsp+38h] [rbp-40h]
  __int64 v12; // [rsp+40h] [rbp-38h]
  unsigned __int16 Src[16]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12 = -2LL;
  v11 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::CSystemStateManager::`vftable';
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  SystemTimeAsFileTime = (_FILETIME)((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>>::_Buynode0(
                            v2,
                            0LL,
                            0LL);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 26) = 1065353216;
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Init(
    (__int64 *)this + 6,
    8LL);
  *((_QWORD *)this + 14) = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolTimerTraits>::`vftable';
  *((_QWORD *)this + 15) = 0LL;
  _InterlockedExchange((volatile __int32 *)this + 32, 0);
  _InterlockedExchange((volatile __int32 *)this + 33, 0);
  _InterlockedExchange((volatile __int32 *)this + 34, 1);
  _InterlockedExchange((volatile __int32 *)this + 35, 1);
  _InterlockedExchange((volatile __int32 *)this + 36, 0);
  *((_BYTE *)this + 148) = 0;
  _InterlockedExchange((volatile __int32 *)this + 38, 10);
  v10 = 0uLL;
  *((_OWORD *)this + 10) = 0uLL;
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 176));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  _InterlockedExchange64((volatile __int64 *)this + 27, *(_QWORD *)&SystemTimeAsFileTime);
  Microsoft::Diagnostics::CProxyConfig::CProxyConfig((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 224));
  *((_QWORD *)this + 99) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 101) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 103) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 107) = &Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::`vftable';
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = &Microsoft::WRL::Wrappers::HandleT<PowerNotifyTraits>::`vftable';
  *((_QWORD *)this + 110) = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::CSystemStateManager::EventTimerCallback, this, 0LL);
  v5 = ThreadpoolTimer;
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB1,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      v4);
    __debugbreak();
  }
  if ( ThreadpoolTimer != *((PTP_TIMER *)this + 15) )
  {
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 112);
    *((_QWORD *)this + 15) = v5;
  }
  std::wstring::wstring(Src, L"AlwaysUpload");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(Src);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(Src, v7, 0LL);
  if ( IsTestHookEnabled )
    *((_BYTE *)this + 148) = 1;
  else
    Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
      (Microsoft::Diagnostics::CSettingsManager *)pv,
      this);
  return this;
}

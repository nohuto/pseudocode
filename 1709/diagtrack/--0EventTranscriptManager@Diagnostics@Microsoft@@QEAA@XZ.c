/*
 * XREFs of ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016AB84
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$construct@U_Container_proxy@std@@U12@@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAAXPEAU_Container_proxy@1@$$QEAU21@@Z @ 0x180020024 (--$construct@U_Container_proxy@std@@U12@@-$_Wrap_alloc@V-$allocator@U_Container_proxy@std@@@std@.c)
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ?allocate@?$_Wrap_alloc@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@_K@Z @ 0x180024AA0 (-allocate@-$_Wrap_alloc@V-$allocator@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_nul.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800935C4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=26
Microsoft::Diagnostics::EventTranscriptManager *__fastcall Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _BYTE v5[8]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-51h] BYREF
  char v7[32]; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v8[4]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v9[4]; // [rsp+98h] [rbp+7h] BYREF
  _QWORD v10[4]; // [rsp+B8h] [rbp+27h] BYREF

  v6[1] = -2LL;
  v6[2] = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  std::wstring::wstring((char *)v8, L"EnableEventTranscript");
  std::wstring::wstring(v7, L"%DiagtrackRegistryRoot%\\EventTranscriptKey");
  LODWORD(v6[0]) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 32),
    (int *)v6,
    v7,
    v8,
    1);
  std::wstring::_Tidy_deallocate((__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::wstring((char *)v10, L"MaxEventsPerCommit");
  std::wstring::wstring((char *)v9, L"%DiagtrackRegistryRoot%\\EventTranscriptKey");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 256),
    (int *)&Microsoft::Diagnostics::EventTranscriptManager::k_maxEventsPerTransactionDefault,
    v9,
    v10,
    1);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::wstring(v7, L"PeriodicCommitTime");
  std::wstring::wstring((char *)v8, L"%DiagtrackRegistryRoot%\\EventTranscriptKey");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 480),
    &Microsoft::Diagnostics::EventTranscriptManager::k_periodicCommitTimeSecDefault,
    v8,
    v7,
    1);
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v7);
  std::wstring::wstring((char *)v9, L"HoursOfHistoryToKeep");
  std::wstring::wstring((char *)v10, L"%DiagtrackRegistryRoot%\\EventTranscriptKey");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 704),
    &Microsoft::Diagnostics::EventTranscriptManager::k_historyToKeepHoursDefault,
    v10,
    v9,
    1);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v9);
  *((_DWORD *)this + 232) = 1000;
  *((_DWORD *)this + 233) = 300;
  *((_QWORD *)this + 117) = 72LL;
  *((_BYTE *)this + 944) = 0;
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_DWORD *)this + 242) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 976), 258);
  v6[0] = (char *)this + 1056;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  *((_QWORD *)this + 136) = 0LL;
  v2 = std::_Wrap_alloc<std::allocator<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::allocate(
         (__int64)v5,
         1LL);
  v3 = std::forward<unsigned __int64>(v2);
  *((_QWORD *)this + 132) = v3;
  *(_OWORD *)v7 = 0LL;
  std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::construct<std::_Container_proxy,std::_Container_proxy>(
    (__int64)v5,
    v3,
    (__int64)v7);
  **((_QWORD **)this + 132) = (char *)this + 1056;
  *((_DWORD *)this + 274) = 0;
  *((_QWORD *)this + 138) = 0LL;
  *((_QWORD *)this + 139) = 0LL;
  *((_QWORD *)this + 140) = 0LL;
  *((_QWORD *)this + 141) = 0LL;
  *((_QWORD *)this + 142) = 0LL;
  *((_QWORD *)this + 143) = 0LL;
  return this;
}

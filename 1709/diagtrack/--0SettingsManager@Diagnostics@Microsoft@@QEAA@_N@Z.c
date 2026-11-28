/*
 * XREFs of ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18007BBF4
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180077534 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18007B2CC (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@V.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C59C (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180081510 (-EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180084EB0 (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800852A8 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C0D8 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18008DA80 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4S.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEBU_GUID@@@Z @ 0x18009DCC4 (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800CD628 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$_List_iterator@V-$_List_val@U-$_List_simple_type.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800CE048 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1800E0578 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x18010DA64 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_18010DA64.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180168E68 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microso.c)
 */

// Hidden C++ exception states: #wind=29
Microsoft::Diagnostics::SettingsManager *__fastcall Microsoft::Diagnostics::SettingsManager::SettingsManager(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2)
{
  __int64 v4; // rcx
  char *v5; // rbx
  char *v6; // rax
  char *v7; // rbx
  __int64 *v8; // r14
  const char *v9; // r9
  __int64 v10; // rbx
  int PreviouslyRegisteredSettingsEndpoints; // eax
  signed int v12; // eax
  const GUID *v13; // r8
  const GUID *v14; // r9
  __int64 v15; // rdi
  DWORD LastError; // ebx
  const GUID *v17; // r8
  const GUID *v18; // r9
  signed int v19; // eax
  const GUID *v20; // r8
  const GUID *v21; // r9
  const GUID *v22; // r8
  const GUID *v23; // r9
  bool v25[8]; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  char *v28; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::Diagnostics::SettingsManager *v29; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v30[2]; // [rsp+70h] [rbp-98h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+88h] [rbp-80h]
  char v33[32]; // [rsp+90h] [rbp-78h] BYREF
  char v34[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v35[32]; // [rsp+D0h] [rbp-38h] BYREF
  _OWORD v36[2]; // [rsp+F0h] [rbp-18h] BYREF
  char v37[32]; // [rsp+110h] [rbp+8h] BYREF
  char v38[32]; // [rsp+130h] [rbp+28h] BYREF
  char v39[32]; // [rsp+150h] [rbp+48h] BYREF
  _BYTE pData[32]; // [rsp+170h] [rbp+68h] BYREF
  char **v41; // [rsp+190h] [rbp+88h]
  __int64 v42; // [rsp+198h] [rbp+90h]
  _BYTE v43[32]; // [rsp+1A0h] [rbp+98h] BYREF
  Microsoft::Diagnostics::SettingsManager **v44; // [rsp+1C0h] [rbp+B8h]
  __int64 v45; // [rsp+1C8h] [rbp+C0h]
  _BYTE v46[32]; // [rsp+1D0h] [rbp+C8h] BYREF
  _BYTE v47[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v32 = -2LL;
  v29 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::SettingsManager::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_List_alloc<std::_List_base_types<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>>::_Buynode0(
                            this,
                            0LL,
                            0LL);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Buyheadnode();
  v26 = (_FILETIME)((char *)this + 64);
  *((_DWORD *)this + 16) = 0;
  SystemTimeAsFileTime = (_FILETIME)((char *)this + 72);
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 9) = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(v4);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 16) = 1065353216;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    (char *)this + 64,
    8LL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 128), 258);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 208), 258);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 288), 258);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 368), 258);
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 7LL;
  *((_WORD *)this + 224) = 0;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 7LL;
  *((_WORD *)this + 240) = 0;
  *((_DWORD *)this + 128) = 3;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 7LL;
  *((_WORD *)this + 260) = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *((_FILETIME *)this + 69) = SystemTimeAsFileTime;
  GetSystemTimeAsFileTime(&v26);
  *((_FILETIME *)this + 70) = v26;
  *((_DWORD *)this + 142) = 10080;
  *((_DWORD *)this + 143) = 5760;
  v28 = v33;
  v5 = std::wstring::wstring(v33, L"NFS_1wk_compact_SSL");
  v6 = std::wstring::wstring(v34, L"https://settings-win.data.microsoft.com/settings/v3.0/");
  Microsoft::Diagnostics::DeviceTicket::DeviceTicket((char *)this + 576, v6, v5);
  _Mtx_init_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 656), 258);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>((__int64)this + 736);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>((__int64)this + 800);
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 113) = 7LL;
  *((_WORD *)this + 440) = 0;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_QWORD *)this + 118) = 0LL;
  *((_QWORD *)this + 119) = 0LL;
  *((_WORD *)this + 480) = 0;
  v7 = (char *)this + 964;
  *((_DWORD *)this + 241) = 3;
  v8 = (__int64 *)((char *)this + 968);
  *((_QWORD *)this + 121) = 0LL;
  *((_BYTE *)this + 976) = 1;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((char *)this + 984);
  *((_QWORD *)this + 137) = 0LL;
  *((_DWORD *)this + 276) = 120000;
  *((_DWORD *)this + 277) = 60000;
  *((_DWORD *)this + 278) = 30000;
  *((_DWORD *)this + 279) = 30000;
  *((_QWORD *)this + 140) = 0LL;
  *((_BYTE *)this + 1128) = 0;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 1096,
          1,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15FF,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v9);
    __debugbreak();
  }
  v36[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v36[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"SettingsBaseUrl",
              v36) >= 0 )
  {
    v10 = std::wstring::wstring((__int64)v35);
    std::wstring::operator=((_OWORD *)this + 36, v10);
    std::wstring::_Tidy_deallocate(v10);
    v7 = (char *)this + 964;
  }
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(this, L"utc", L"app", 1LL, 1, 0);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
    this,
    L"telemetry",
    L"ASM-WindowsDefault",
    1LL,
    1,
    0);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(this, L"utc", L"cert", 1LL, 2, 0);
  PreviouslyRegisteredSettingsEndpoints = Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints(this);
  if ( PreviouslyRegisteredSettingsEndpoints < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      91LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)PreviouslyRegisteredSettingsEndpoints);
  Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures(this);
  v25[0] = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\TraceManager",
    (const WCHAR *)L"miniTraceSlotEnabled",
    v25);
  if ( v25[0] )
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(this, L"utc", L"tracing", 1LL, 2, 0);
  if ( a2 )
    Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(this);
  std::wstring::wstring(v37, L"SettingsExpirationMinutes");
  Microsoft::Diagnostics::SettingsManager::GetSetting(this, v37, (char *)this + 568);
  std::wstring::_Tidy_deallocate((__int64)v37);
  std::wstring::wstring(v38, L"SettingsPendingExpirationMinutes");
  Microsoft::Diagnostics::SettingsManager::GetSetting(this, v38, (char *)this + 572);
  std::wstring::_Tidy_deallocate((__int64)v38);
  std::wstring::wstring(v39, L"PushNotificationChannelRetryAttempts");
  Microsoft::Diagnostics::SettingsManager::GetSetting(this, v39, v7);
  std::wstring::_Tidy_deallocate((__int64)v39);
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"SettingsExpirationMinutes",
              v30) >= 0 )
    *((_DWORD *)this + 142) = v30[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"SettingsPendingExpirationMinutes",
              &v30[1]) >= 0 )
    *((_DWORD *)this + 143) = v30[1];
  Microsoft::Diagnostics::SettingsManager::EstablishOneSettingsVersion(this);
  LODWORD(v27) = 1;
  if ( (unsigned int)OOBEComplete(&v27) )
  {
    if ( (_DWORD)v27 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1DEE, v22, v23, 2u, (EVENT_DATA_DESCRIPTOR *)v47);
    }
    else
    {
      v15 = *v8;
      if ( *v8 )
      {
        LastError = GetLastError();
        UnregisterWaitUntilOOBECompleted(v15);
        SetLastError(LastError);
      }
      *v8 = 0LL;
      if ( (unsigned int)RegisterWaitUntilOOBECompleted(
                           Microsoft::Diagnostics::SettingsManager::StaticOobeCompletedCallback,
                           this,
                           (char *)this + 968) )
      {
        *((_BYTE *)this + 976) = 0;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1E65, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)v46);
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v19 = GetLastError();
        if ( v19 > 0 )
          v19 = (unsigned __int16)v19 | 0x80070000;
        LODWORD(v29) = v19;
        v44 = &v29;
        v45 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1DA3, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
      }
    }
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
  {
    v12 = GetLastError();
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    LODWORD(v28) = v12;
    v41 = &v28;
    v42 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1E23, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v36);
  return this;
}

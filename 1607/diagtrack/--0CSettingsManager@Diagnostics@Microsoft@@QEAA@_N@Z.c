/*
 * XREFs of ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48
 * Callers:
 *     ??$make_unique@VCSettingsManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VCSettingsManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FBDC (--$make_unique@VCSettingsManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCSettingsMan.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180003A04 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ?SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079CC (-SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ??0CDeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEBU_GUID@@@Z @ 0x180007F84 (--0CDeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?RegisterLogonNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AX_N@Z@std@@@Z @ 0x18000AEB4 (-RegisterLogonNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AX_N@Z@std@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033A4C (-LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033C14 (-LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x180034444 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180034F70 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@567@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x180037DFC (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@V.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180040248 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diag.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x1800458EC (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_1800458EC.c)
 *     ?GetRegistryKeyDWORDAsBool@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x1800483E4 (-GetRegistryKeyDWORDAsBool@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x18004AB38 (-_Buynode0@-$_List_alloc@U-$_List_base_types@PEAVISettingReceiver@Diagnostics@Microsoft@@V-$allo.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@2@XZ @ 0x18004E110 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@_KU-$pair@V-$basic_string@GU-$char_traits@G@std.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=26
Microsoft::Diagnostics::CSettingsManager *__fastcall Microsoft::Diagnostics::CSettingsManager::CSettingsManager(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  __int64 v2; // rcx
  bool v3; // r8
  char *v4; // rbx
  char *v5; // rax
  __int64 v6; // rcx
  int PreviouslyRegisteredSettingsEndpoints; // eax
  HKEY v8; // rcx
  void *v10; // rax
  bool v11[8]; // [rsp+48h] [rbp-89h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-81h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-79h] BYREF
  unsigned int v14; // [rsp+5Ch] [rbp-75h] BYREF
  char *v15; // [rsp+60h] [rbp-71h]
  _QWORD v16[10]; // [rsp+68h] [rbp-69h] BYREF
  _QWORD v17[4]; // [rsp+B8h] [rbp-19h] BYREF
  _QWORD v18[4]; // [rsp+D8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v16[8] = -2LL;
  v16[9] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::CSettingsManager::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::ISettingReceiver *>>::_Buynode0(
                            this,
                            0LL,
                            0LL);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 3) = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode();
  SystemTimeAsFileTime = (_FILETIME)((char *)this + 56);
  *((_DWORD *)this + 14) = 0;
  v15 = (char *)this + 64;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 8) = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(
                            v2,
                            0LL,
                            0LL);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 14) = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
    (_QWORD *)this + 7,
    8LL,
    v3);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 120));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 200));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 280));
  *((_QWORD *)this + 48) = 7LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_WORD *)this + 180) = 0;
  *((_QWORD *)this + 52) = 7LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_WORD *)this + 196) = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *((_FILETIME *)this + 53) = SystemTimeAsFileTime;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *((_FILETIME *)this + 54) = SystemTimeAsFileTime;
  *((_DWORD *)this + 110) = 10080;
  *((_DWORD *)this + 111) = 5760;
  v15 = (char *)v17;
  v4 = std::wstring::wstring((char *)v17, (char *)L"NFS_1wk_compact_SSL");
  v5 = std::wstring::wstring((char *)v16, (char *)L"https://settings-win.data.microsoft.com/settings/v2.0/");
  Microsoft::Diagnostics::CDeviceTicket::CDeviceTicket((GUID *)this + 28, (__int64)v5, (__int64)v4);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 528));
  *((_BYTE *)this + 608) = 0;
  *((_QWORD *)this + 77) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>((char *)this + 704);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>((char *)this + 768);
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 109) = 7LL;
  *((_QWORD *)this + 108) = 0LL;
  *((_WORD *)this + 424) = 0;
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 113) = 0LL;
  *((_WORD *)this + 456) = 0;
  *((_DWORD *)this + 229) = 3;
  v18[3] = 7LL;
  v18[2] = 0LL;
  LOWORD(v18[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              v6,
              (const WCHAR *)L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"SettingsBaseUrl",
              (__int64)v18) >= 0 )
  {
    v10 = (void *)std::wstring::wstring((__int64)v16, v18);
    Microsoft::Diagnostics::CDeviceTicket::SetTarget((char *)this + 448, v10);
  }
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(this, L"utc", L"app", 1LL, 1, 0);
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(
    this,
    L"telemetry",
    L"ASM-WindowsDefault",
    1LL,
    1,
    0);
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(this, L"utc", L"cert", 1LL, 2, 0);
  PreviouslyRegisteredSettingsEndpoints = Microsoft::Diagnostics::CSettingsManager::LoadPreviouslyRegisteredSettingsEndpoints(this);
  if ( PreviouslyRegisteredSettingsEndpoints < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)PreviouslyRegisteredSettingsEndpoints);
  Microsoft::Diagnostics::CSettingsManager::LoadPersistedTelemetryFeatures(this);
  v11[0] = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORDAsBool(
    v8,
    L"%DiagtrackRegistryRoot%\\TraceManager",
    L"miniTraceSlotEnabled",
    v11);
  if ( v11[0] )
    Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(this, L"utc", L"tracing", 1LL, 2, 0);
  Microsoft::Diagnostics::CSettingsManager::RefreshFromDisk(this);
  std::wstring::wstring((char *)v17, (char *)L"SettingsExpirationMinutes");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)this, (__int64)v17, (_DWORD *)this + 110);
  std::wstring::_Tidy(v17, 1, 0LL);
  std::wstring::wstring((char *)v17, (char *)L"SettingsPendingExpirationMinutes");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)this, (__int64)v17, (_DWORD *)this + 111);
  std::wstring::_Tidy(v17, 1, 0LL);
  std::wstring::wstring((char *)v17, (char *)L"PushNotificationChannelRetryAttempts");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)this, (__int64)v17, (_DWORD *)this + 229);
  std::wstring::_Tidy(v17, 1, 0LL);
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"SettingsExpirationMinutes",
              &v13) >= 0 )
    *((_DWORD *)this + 110) = v13;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"SettingsPendingExpirationMinutes",
              &v14) >= 0 )
    *((_DWORD *)this + 111) = v14;
  v16[0] = &std::_Func_impl<_lambda_1189dcc090b605535704d68179a49a97_,std::allocator<int>,void,bool>::`vftable';
  v16[1] = this;
  v16[7] = v16;
  Microsoft::Diagnostics::CUserManager::RegisterLogonNotifcation(*(&xmmword_1801CF050 + 1), (unsigned __int64)v16);
  std::wstring::_Tidy(v18, 1, 0LL);
  return this;
}

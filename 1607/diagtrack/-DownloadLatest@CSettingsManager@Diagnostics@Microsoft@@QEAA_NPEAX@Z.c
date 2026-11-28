/*
 * XREFs of ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x180009C08 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009CA0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015F00 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$ch.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170E8 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001785C (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001BD98 (-UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 *     ??1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001E324 (--1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001E370 (-LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAKK@Z @ 0x18001ECF0 (-GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAKK@Z.c)
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18001EF68 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x18002DE0C (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180032F94 (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003341C (-RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800335AC (-LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x1800338A4 (-GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettin.c)
 *     ?GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x180033978 (-GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndp.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003612C (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180036640 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@VCSett.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x180037BB0 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$uniqu.c)
 *     ??1?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180037D94 (--1-$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VCSettingsEndpoint@D.c)
 *     ?at@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@567@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180037DC4 (-at@-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@567@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x180037DFC (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@V.c)
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@V123@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@$$QEAVCSettingsEndpoint@Diagnostics@Microsoft@@@Z @ 0x180037E2C (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@V123@@std@@YA-AV-$unique_ptr@VCSettings.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180038060 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z @ 0x18003FF7C (-GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A0E40 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     ?UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@567@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x1800A748C (-UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_.c)
 *     ?GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800AEBD4 (-GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEA.c)
 */

// Hidden C++ exception states: #wind=11
bool __fastcall Microsoft::Diagnostics::CSettingsManager::DownloadLatest(
        Microsoft::Diagnostics::CSettingsManager *this,
        void *a2)
{
  char v3; // r12
  _QWORD *v4; // rax
  HKEY v5; // rcx
  int v6; // eax
  unsigned int v7; // eax
  __int64 *v8; // rbx
  __int64 *v9; // rdi
  Microsoft::Diagnostics::CSettingsEndpoint *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edx
  _QWORD *v15; // rdi
  _QWORD *i; // rbx
  const WCHAR *v17; // rsi
  struct Microsoft::Diagnostics::CSettingsEndpoint **v18; // r14
  int MillisToNextDownload; // eax
  char v20; // al
  const GUID *v21; // r8
  const GUID *v22; // r9
  EVENT_DATA_DESCRIPTOR *pData; // rax
  const void *v24; // rdx
  int MillisToNextDownloadOnBattery; // eax
  char v26; // al
  int MillisToNextDownloadOnCostedNetwork; // eax
  char v28; // al
  char v29; // al
  char v30; // al
  char v31; // al
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  int v34; // eax
  const GUID *v35; // r8
  const GUID *v36; // r9
  unsigned int v37; // eax
  _QWORD *v38; // rsi
  _QWORD *j; // rdi
  __int64 v40; // rbx
  __int64 *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // r8
  const GUID *v45; // r9
  bool v46; // r14
  HKEY v47; // rcx
  __int64 v48; // rcx
  int v49; // eax
  int v50; // eax
  LPCGUID v51; // r8
  LPCGUID v52; // r9
  __int64 v53; // rdx
  __int64 v54; // r8
  const GUID *v55; // r9
  int v56; // eax
  wil::details::in1diag3 *v57; // rcx
  __int64 v58; // rdx
  bool v60[4]; // [rsp+48h] [rbp-C0h] BYREF
  char v61; // [rsp+4Ch] [rbp-BCh]
  char v62; // [rsp+4Dh] [rbp-BBh]
  bool v63; // [rsp+4Eh] [rbp-BAh] BYREF
  unsigned int v64; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v65; // [rsp+54h] [rbp-B4h] BYREF
  int v66[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+70h] [rbp-98h] BYREF
  void *v70; // [rsp+78h] [rbp-90h]
  _FILETIME v71; // [rsp+80h] [rbp-88h] BYREF
  __int64 v72; // [rsp+88h] [rbp-80h] BYREF
  char *v73; // [rsp+90h] [rbp-78h] BYREF
  char v74; // [rsp+98h] [rbp-70h]
  char *v75; // [rsp+A0h] [rbp-68h] BYREF
  char v76; // [rsp+A8h] [rbp-60h]
  __int128 v77; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v78; // [rsp+C0h] [rbp-48h]
  __int64 v79; // [rsp+C8h] [rbp-40h]
  __int64 v80; // [rsp+D0h] [rbp-38h]
  char v81[8]; // [rsp+D8h] [rbp-30h] BYREF
  void *v82; // [rsp+E0h] [rbp-28h] BYREF
  char v83[40]; // [rsp+F0h] [rbp-18h] BYREF
  char v84[16]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v85[4]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v86[4]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v87[4]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v88[112]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v89[176]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v90[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  bool *v91; // [rsp+2C8h] [rbp+1C0h]
  __int64 v92; // [rsp+2D0h] [rbp+1C8h]
  char v93; // [rsp+2D8h] [rbp+1D0h] BYREF
  char v94[16]; // [rsp+2F8h] [rbp+1F0h] BYREF
  char v95; // [rsp+308h] [rbp+200h] BYREF
  char v96[16]; // [rsp+328h] [rbp+220h] BYREF
  char v97; // [rsp+338h] [rbp+230h] BYREF
  char v98[16]; // [rsp+358h] [rbp+250h] BYREF
  char v99; // [rsp+368h] [rbp+260h] BYREF
  char v100[16]; // [rsp+388h] [rbp+280h] BYREF
  char v101; // [rsp+398h] [rbp+290h] BYREF
  char v102[16]; // [rsp+3B8h] [rbp+2B0h] BYREF
  char v103[32]; // [rsp+3C8h] [rbp+2C0h] BYREF
  char v104[16]; // [rsp+3E8h] [rbp+2E0h] BYREF
  char v105[32]; // [rsp+3F8h] [rbp+2F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v78 = -2LL;
  v70 = a2;
  v3 = 0;
  v60[1] = 0;
  v61 = 0;
  v85[3] = 7LL;
  v85[2] = 0LL;
  LOWORD(v85[0]) = 0;
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v88,
    *(&::pv + 1),
    L"SettingsManager",
    1);
  v4 = (_QWORD *)((char *)this + 392);
  *((_QWORD *)this + 51) = 0LL;
  if ( *((_QWORD *)this + 52) >= 8uLL )
    v4 = (_QWORD *)*v4;
  *(_WORD *)v4 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v71 = SystemTimeAsFileTime;
  v6 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v5,
         (const WCHAR *)L"%DiagtrackRegistryRoot%\\SettingsRequests",
         (const WCHAR *)L"LastDownloadTime",
         *(_QWORD *)&SystemTimeAsFileTime);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v6);
  v65 = 15;
  std::wstring::wstring((char *)v86, (char *)L"MinimumRefreshIntervalMinutes");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)this, (__int64)v86, &v65);
  std::wstring::_Tidy(v86, 1, 0LL);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>(v81);
  v73 = (char *)this + 624;
  v7 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
  std::_Check_C_return(v7);
  v74 = 1;
  v8 = (__int64 *)*((_QWORD *)this + 89);
  v9 = v8;
  while ( 1 )
  {
    v8 = (__int64 *)*v8;
    if ( v8 == v9 )
      break;
    v10 = Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(
            (Microsoft::Diagnostics::CSettingsEndpoint *)v89,
            (const struct Microsoft::Diagnostics::CSettingsEndpoint *)v8[6]);
    v11 = std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,Microsoft::Diagnostics::CSettingsEndpoint>(
            &v69,
            v10);
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::emplace<std::wstring const &,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>(
      v81,
      v84,
      v8 + 2,
      v11);
    std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>(&v69);
    Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint((Microsoft::Diagnostics::CSettingsEndpoint *)v89, v12);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v73);
  LOBYTE(v14) = 0;
  v62 = 0;
  v77 = 0LL;
  v15 = v82;
  for ( i = *(_QWORD **)v82; i != v15; i = (_QWORD *)*i )
  {
    v17 = (const WCHAR *)(i + 2);
    v60[0] = v14;
    v18 = (struct Microsoft::Diagnostics::CSettingsEndpoint **)(i + 6);
    Microsoft::Diagnostics::CSettingsEndpoint::LoadFromRegistry((Microsoft::Diagnostics::CSettingsEndpoint *)i[6], v65);
    MillisToNextDownload = Microsoft::Diagnostics::CSettingsEndpoint::GetMillisToNextDownload((_BYTE *)i[6], 0);
    LOBYTE(v14) = 0;
    if ( MillisToNextDownload )
    {
      if ( (unsigned int)hProvider > 4 )
      {
        if ( (qword_1801CD860 & 0x100000) == 0 || (v20 = 1, (qword_1801CD868 & 0x100000) != qword_1801CD868) )
          v20 = 0;
        if ( v20 )
        {
          if ( i[5] >= 8uLL )
            v17 = *(const WCHAR **)v17;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v94, v17);
          pData = (EVENT_DATA_DESCRIPTOR *)&v93;
          v24 = &unk_18016CD9D;
LABEL_19:
          TlgWrite((TraceLoggingHProvider)&hProvider, v24, v21, v22, 3u, pData);
          LOBYTE(v14) = 0;
          continue;
        }
      }
    }
    else if ( Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(xmmword_1801CF040)
           || (MillisToNextDownloadOnBattery = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnBattery(
                                                 this,
                                                 *v18),
               LOBYTE(v14) = 0,
               !MillisToNextDownloadOnBattery) )
    {
      if ( Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(xmmword_1801CF040)
        || (MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                                    this,
                                                    *v18),
            v14 = 0,
            !MillisToNextDownloadOnCostedNetwork) )
      {
        if ( *((_DWORD *)*v18 + 16) != 2
          || (v61 = 1,
              v60[2] = v14,
              v60[3] = v14,
              Microsoft::Diagnostics::CSettingsManager::GetConfigFlightEnablementInfo(&v60[2], &v60[3]),
              v14 = 0,
              v60[2])
          || v60[3] )
        {
          if ( *((_DWORD *)*v18 + 16) != v14
            || (dword_1801CF070 & 0x10) != 0
            || (dword_1801CF070 & 0x40) != 0
            || (dword_1801CF070 & 0x80u) != 0 )
          {
            if ( (unsigned int)hProvider > 4 )
            {
              if ( (qword_1801CD860 & 0x100000) == 0 || (v31 = 1, (qword_1801CD868 & 0x100000) != qword_1801CD868) )
                v31 = v14;
              if ( v31 )
              {
                if ( i[5] >= 8uLL )
                  v17 = *(const WCHAR **)v17;
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v104, v17);
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CC73, v32, v33, 3u, (EVENT_DATA_DESCRIPTOR *)v103);
              }
            }
            v34 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(
                    this,
                    *v18,
                    &v71,
                    v85,
                    v60,
                    v70,
                    &v77);
            if ( v34 == -2147467260 )
            {
              v62 = 1;
              if ( (unsigned int)hProvider > 2
                && (qword_1801CD860 & 0x10000) != 0
                && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
              {
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CC40, v35, v36, 2u, (EVENT_DATA_DESCRIPTOR *)v105);
              }
              break;
            }
            LOBYTE(v14) = 0;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x13B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v34);
              LOBYTE(v14) = 0;
            }
            if ( *((_DWORD *)*v18 + 16) != 2 )
              v60[1] |= v60[0];
            v3 |= v60[0];
          }
          else if ( (unsigned int)hProvider > 4 )
          {
            if ( (qword_1801CD860 & 0x100000) == 0 || (v30 = 1, (qword_1801CD868 & 0x100000) != qword_1801CD868) )
              v30 = v14;
            if ( v30 )
            {
              if ( i[5] >= 8uLL )
                v17 = *(const WCHAR **)v17;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v102, v17);
              pData = (EVENT_DATA_DESCRIPTOR *)&v101;
              v24 = &unk_18016CC9F;
              goto LABEL_19;
            }
          }
        }
        else if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x100000) == 0 || (v29 = 1, (qword_1801CD868 & 0x100000) != qword_1801CD868) )
            v29 = 0;
          if ( v29 )
          {
            if ( i[5] >= 8uLL )
              v17 = *(const WCHAR **)v17;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v100, v17);
            pData = (EVENT_DATA_DESCRIPTOR *)&v99;
            v24 = &unk_18016CCE1;
            goto LABEL_19;
          }
        }
      }
      else if ( (unsigned int)hProvider > 4 )
      {
        if ( (qword_1801CD860 & 0x100000) == 0 || (v28 = 1, (qword_1801CD868 & 0x100000) != qword_1801CD868) )
          v28 = 0;
        if ( v28 )
        {
          if ( i[5] >= 8uLL )
            v17 = *(const WCHAR **)v17;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v98, v17);
          pData = (EVENT_DATA_DESCRIPTOR *)&v97;
          v24 = &unk_18016CD27;
          goto LABEL_19;
        }
      }
    }
    else if ( (unsigned int)hProvider > 4 )
    {
      if ( (qword_1801CD860 & 0x100000) == 0 || (v26 = 1, (qword_1801CD868 & 0x100000) != qword_1801CD868) )
        v26 = 0;
      if ( v26 )
      {
        if ( i[5] >= 8uLL )
          v17 = *(const WCHAR **)v17;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v96, v17);
        pData = (EVENT_DATA_DESCRIPTOR *)&v95;
        v24 = &unk_18016CD63;
        goto LABEL_19;
      }
    }
  }
  if ( v3 )
    Microsoft::Diagnostics::CSettingsManager::UpdateOneSettingsWnf(v13, v81);
  v75 = (char *)this + 624;
  v37 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
  std::_Check_C_return(v37);
  v76 = 1;
  v38 = v82;
  for ( j = *(_QWORD **)v82; j != v38; j = (_QWORD *)*j )
  {
    v79 = *((_QWORD *)this + 89);
    v40 = v79;
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::lower_bound(
      (char *)this + 704,
      &v72,
      j + 2);
    if ( v72 != v40 )
    {
      v41 = (__int64 *)std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>::at(
                         (char *)this + 704,
                         j + 2);
      v80 = *v41;
      v42 = v80;
      *v41 = j[6];
      j[6] = v42;
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v75);
  v46 = v60[1];
  if ( v60[1] )
  {
    pv = 0LL;
    v66[0] = 0;
    v64 = 0;
    v66[1] = 0;
    if ( (int)Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                (unsigned __int16 **)&pv,
                v66,
                &v64,
                &v66[1]) >= 0 )
    {
      if ( v66[0] >= 0 )
      {
        std::wstring::wstring((char *)v87, (char *)pv);
        v49 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
                v48,
                (const WCHAR *)L"%DiagtrackRegistryRoot%\\SettingsRequests",
                (const WCHAR *)L"LastTelSettingsRingName",
                (unsigned __int64)v87);
        if ( v49 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x169,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v49);
        std::wstring::_Tidy(v87, 1, 0LL);
      }
      if ( v66[1] >= 0 )
      {
        v50 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
                v47,
                (const WCHAR *)L"%DiagtrackRegistryRoot%\\SettingsRequests",
                (const WCHAR *)L"LastTelSettingsRingId",
                v64);
        if ( v50 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x16E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v50);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF000 + 1, 0LL, 0LL) )
          _InterlockedExchange((volatile __int32 *)*(&xmmword_1801CF000 + 1) + 136, v64);
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( v61 )
    Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient((char *)this);
  if ( !v62 )
  {
    if ( *((_BYTE *)this + 912) )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v63 = std::wstring::empty((__int64)v85);
        v91 = &v63;
        v92 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CBE3, v51, v52, 3u, (EVENT_DATA_DESCRIPTOR *)v90);
      }
      LOBYTE(v53) = std::wstring::empty((__int64)v85);
      v56 = Microsoft::Diagnostics::CSettingsManager::ConfigurePushNotifications(this, v53, v54, v55);
      v57 = retaddr;
      if ( v56 < 0 )
      {
        v58 = 398LL;
        goto LABEL_114;
      }
    }
    else
    {
      v56 = Microsoft::Diagnostics::CSettingsManager::RenewPushNotificationChannel(this, v43, v44, v45);
      v57 = retaddr;
      if ( v56 < 0 )
      {
        v58 = 402LL;
LABEL_114:
        wil::details::in1diag3::_Log_Hr(
          v57,
          (void *)v58,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v56);
      }
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF000 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateXblExtensionData(
      (Microsoft::Diagnostics::CMetadataEngine *)((char *)*(&xmmword_1801CF000 + 1) + 376),
      v43,
      v44);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v77);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>>>>::_Tidy(v83);
  std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>::clear(&v82);
  std::_Deallocate(v82, 1uLL, 0x38uLL);
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v88);
  std::wstring::_Tidy(v85, 1, 0LL);
  return v46;
}

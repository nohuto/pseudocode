/*
 * XREFs of ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x1800071A4 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007244 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@V123@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@$$QEAVCSettingsEndpoint@Diagnostics@Microsoft@@@Z @ 0x1800074EC (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@V123@@std@@YA-AV-$unique_ptr@VCSettings.c)
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180007984 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007A3C (--1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180007A70 (-LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180008434 (-GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C424 (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180010200 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_GUID@@U.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x180010350 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@V.c)
 *     ?at@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18001037C (-at@-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x1800104A4 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$uniqu.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800111C8 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@VCSett.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180011674 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180017C78 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18002C64C (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002C914 (-RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002CB18 (-LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CE5C (-GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettin.c)
 *     ?GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CF20 (-GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndp.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x180030510 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180036310 (-UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z @ 0x18005AA74 (-GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x1800F1A98 (-UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_.c)
 *     ?GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800F5040 (-GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEA.c)
 */

// Hidden C++ exception states: #wind=17
char __fastcall Microsoft::Diagnostics::CSettingsManager::DownloadLatest(
        Microsoft::Diagnostics::CSettingsManager *this,
        void *a2)
{
  _QWORD *v3; // rax
  int v4; // eax
  const struct _TlgProvider_t *v5; // rcx
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  Microsoft::Diagnostics::CSettingsEndpoint *v8; // rax
  __int64 *v9; // rax
  void *v10; // rsi
  int v11; // eax
  _QWORD *v12; // rdi
  _QWORD *i; // rbx
  const WCHAR *v14; // rsi
  __int64 **v15; // r12
  __int64 v16; // rdx
  const GUID *v17; // r8
  const GUID *v18; // r9
  _QWORD *v19; // rsi
  _QWORD *v20; // rdi
  char *v21; // r12
  _QWORD *v22; // r13
  __int64 v23; // rbx
  __int64 *v24; // rax
  int v25; // eax
  char v26; // bl
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  int v30; // r10d
  const struct _TlgProvider_t *v31; // rcx
  const GUID *v32; // r8
  const GUID *v33; // r9
  LPCGUID v35; // r8
  LPCGUID v36; // r9
  LPCGUID v37; // r8
  LPCGUID v38; // r9
  LPCGUID v39; // r8
  LPCGUID v40; // r9
  LPCGUID v42; // r8
  LPCGUID v43; // r9
  LPCGUID v44; // r8
  LPCGUID v45; // r9
  LPCGUID v46; // r8
  LPCGUID v47; // r9
  const GUID *v48; // r9
  const GUID *v49; // r8
  const GUID *v50; // r8
  const GUID *v51; // r9
  const GUID *v52; // r8
  const GUID *v53; // r9
  const GUID *v54; // r8
  const GUID *v55; // r9
  const struct _TlgProvider_t *v56; // rcx
  const GUID *v57; // r8
  const GUID *v58; // r9
  int v59; // eax
  int v60; // eax
  const struct _TlgProvider_t *v61; // rcx
  __int64 v62; // rdx
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  int cDataa; // [rsp+28h] [rbp-E0h]
  char v65; // [rsp+48h] [rbp-C0h] BYREF
  char v66; // [rsp+49h] [rbp-BFh] BYREF
  char v67; // [rsp+4Ah] [rbp-BEh]
  char v68; // [rsp+4Bh] [rbp-BDh]
  bool v69[4]; // [rsp+4Ch] [rbp-BCh] BYREF
  int v70; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v71; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v72; // [rsp+58h] [rbp-B0h] BYREF
  int v73; // [rsp+5Ch] [rbp-ACh] BYREF
  int v74[2]; // [rsp+60h] [rbp-A8h] BYREF
  PVOID CallbackContext; // [rsp+68h] [rbp-A0h]
  __int64 v76; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-90h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  void *Block; // [rsp+88h] [rbp-80h] BYREF
  void *v80; // [rsp+90h] [rbp-78h]
  _FILETIME v81; // [rsp+98h] [rbp-70h] BYREF
  struct _Mtx_internal_imp_t *v82; // [rsp+A0h] [rbp-68h]
  char *v83; // [rsp+A8h] [rbp-60h]
  __int64 v84; // [rsp+B0h] [rbp-58h] BYREF
  _Mtx_t v85; // [rsp+B8h] [rbp-50h] BYREF
  char v86; // [rsp+C0h] [rbp-48h]
  _Mtx_t v87; // [rsp+C8h] [rbp-40h] BYREF
  char v88; // [rsp+D0h] [rbp-38h]
  std::_Ref_count_base *v89[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v90; // [rsp+E8h] [rbp-20h]
  __int64 v91; // [rsp+F0h] [rbp-18h]
  __int64 v92; // [rsp+F8h] [rbp-10h]
  char v93[8]; // [rsp+108h] [rbp+0h] BYREF
  void *v94; // [rsp+110h] [rbp+8h] BYREF
  char v95[40]; // [rsp+120h] [rbp+18h] BYREF
  char v96[16]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v97[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v98; // [rsp+168h] [rbp+60h]
  __int64 v99; // [rsp+170h] [rbp+68h]
  _BYTE Src[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v101[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v102[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v103[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v104[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v105[32]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v106[176]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v107[192]; // [rsp+2E8h] [rbp+1E0h] BYREF
  char v108[32]; // [rsp+3A8h] [rbp+2A0h] BYREF
  int *v109; // [rsp+3C8h] [rbp+2C0h]
  int v110; // [rsp+3D0h] [rbp+2C8h]
  int v111; // [rsp+3D4h] [rbp+2CCh]
  char *v112; // [rsp+3D8h] [rbp+2D0h]
  int v113; // [rsp+3E0h] [rbp+2D8h]
  int v114; // [rsp+3E4h] [rbp+2DCh]
  char v115[32]; // [rsp+3F8h] [rbp+2F0h] BYREF
  int *v116; // [rsp+418h] [rbp+310h]
  __int64 v117; // [rsp+420h] [rbp+318h]
  char v118[32]; // [rsp+430h] [rbp+328h] BYREF
  char v119[16]; // [rsp+450h] [rbp+348h] BYREF
  char v120[32]; // [rsp+460h] [rbp+358h] BYREF
  char v121[16]; // [rsp+480h] [rbp+378h] BYREF
  char v122[32]; // [rsp+490h] [rbp+388h] BYREF
  char v123[16]; // [rsp+4B0h] [rbp+3A8h] BYREF
  char v124[32]; // [rsp+4C0h] [rbp+3B8h] BYREF
  char v125[16]; // [rsp+4E0h] [rbp+3D8h] BYREF
  char v126[32]; // [rsp+4F0h] [rbp+3E8h] BYREF
  char v127[16]; // [rsp+510h] [rbp+408h] BYREF
  char v128[32]; // [rsp+520h] [rbp+418h] BYREF
  char v129[16]; // [rsp+540h] [rbp+438h] BYREF
  char pData[32]; // [rsp+550h] [rbp+448h] BYREF
  char v131[32]; // [rsp+570h] [rbp+468h] BYREF
  char v132[32]; // [rsp+590h] [rbp+488h] BYREF
  char v133[32]; // [rsp+5B0h] [rbp+4A8h] BYREF
  char v134[32]; // [rsp+5D0h] [rbp+4C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+630h] [rbp+528h]

  v90 = -2LL;
  v80 = a2;
  CallbackContext = this;
  v67 = 0;
  v68 = 0;
  v69[2] = 0;
  v98 = 0LL;
  v99 = 7LL;
  LOWORD(v97[0]) = 0;
  std::wstring::wstring(Src, L"DownloadResolveTimeout");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(this, Src, (char *)this + 948);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::wstring(v101, L"DownloadConnectTimeout");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(this, v101, (char *)this + 952);
  std::wstring::_Tidy_deallocate_only(v101);
  std::wstring::wstring(v102, L"DownloadSendTimeout");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(this, v102, (char *)this + 956);
  std::wstring::_Tidy_deallocate_only(v102);
  std::wstring::wstring(v103, L"DownloadReceiveTimeout");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(this, v103, (char *)this + 960);
  std::wstring::_Tidy_deallocate_only(v103);
  if ( *((_BYTE *)this + 944) )
  {
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
      (Microsoft::Diagnostics::PdcNetworkActivation *)v107,
      P,
      L"SettingsManager",
      1);
    v3 = (_QWORD *)((char *)this + 392);
    *((_QWORD *)this + 51) = 0LL;
    if ( *((_QWORD *)this + 52) >= 8uLL )
      v3 = (_QWORD *)*v3;
    *(_WORD *)v3 = 0;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v81 = SystemTimeAsFileTime;
    v4 = Microsoft::Diagnostics::Utils::Registry::SetQword(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\SettingsRequests",
           (const WCHAR *)L"LastDownloadTime",
           *(_QWORD *)&SystemTimeAsFileTime,
           cData);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v4,
        cDataa);
    v72 = 15;
    std::wstring::wstring(v104, L"MinimumRefreshIntervalMinutes");
    Microsoft::Diagnostics::CSettingsManager::GetSetting(this, v104, &v72);
    std::wstring::_Tidy_deallocate_only(v104);
    std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>((__int64)v93);
    v82 = (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v85,
      (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 624));
    v83 = (char *)this + 704;
    v6 = (__int64 *)*((_QWORD *)this + 89);
    v7 = v6;
    while ( 1 )
    {
      v6 = (__int64 *)*v6;
      if ( v6 == v7 )
        break;
      v8 = Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(
             (Microsoft::Diagnostics::CSettingsEndpoint *)v106,
             (const struct Microsoft::Diagnostics::CSettingsEndpoint *)v6[6]);
      v9 = std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,Microsoft::Diagnostics::CSettingsEndpoint>(
             &Block,
             (__int64)v8);
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::emplace<std::wstring const &,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>(
        (__int64)v93,
        (__int64)v96,
        (__int64)(v6 + 2),
        v9);
      v10 = Block;
      if ( Block )
      {
        Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint((Microsoft::Diagnostics::CSettingsEndpoint *)Block);
        operator delete(v10);
      }
      Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint((Microsoft::Diagnostics::CSettingsEndpoint *)v106);
    }
    if ( v86 )
    {
      v11 = _Mtx_unlock(v85);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
    v69[3] = 0;
    v65 = 0;
    *(_OWORD *)v89 = 0LL;
    v12 = v94;
    for ( i = *(_QWORD **)v94; i != v12; i = (_QWORD *)*i )
    {
      v14 = (const WCHAR *)(i + 2);
      v66 = 0;
      v15 = (__int64 **)(i + 6);
      Microsoft::Diagnostics::CSettingsEndpoint::LoadFromRegistry(
        (Microsoft::Diagnostics::CSettingsEndpoint *)i[6],
        v72);
      if ( (unsigned int)Microsoft::Diagnostics::CSettingsEndpoint::GetMillisToNextDownload((_BYTE *)i[6], 0) )
      {
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          {
            if ( i[5] >= 8uLL )
              v14 = *(const WCHAR **)v14;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v119, v14);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CAC2F, v35, v36, 3u, (EVENT_DATA_DESCRIPTOR *)v118);
          }
        }
      }
      else if ( Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                             + 1))
             || !(unsigned int)Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnBattery(
                                 (Microsoft::Diagnostics::CSettingsManager *)CallbackContext,
                                 (struct Microsoft::Diagnostics::CSettingsEndpoint *)*v15) )
      {
        if ( Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                               + 1))
          || !(unsigned int)Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                              (Microsoft::Diagnostics::CSettingsManager *)CallbackContext,
                              (struct Microsoft::Diagnostics::CSettingsEndpoint *)*v15) )
        {
          if ( *((_DWORD *)*v15 + 16) != 2
            || (v69[2] = 1,
                v69[0] = 0,
                v69[1] = 0,
                Microsoft::Diagnostics::CSettingsManager::GetConfigFlightEnablementInfo(v69, &v69[1]),
                v69[0])
            || v69[1] )
          {
            if ( *((_DWORD *)*v15 + 16)
              || (Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                    (__int64)&gs_lifetimeManager,
                    (unsigned int *)&v76,
                    0),
                  (v76 & 0x10) != 0)
              || (v76 & 0x40) != 0
              || (v76 & 0x80u) != 0LL )
            {
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
              {
                if ( i[5] >= 8uLL )
                  v14 = *(const WCHAR **)v14;
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v129, v14);
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CAA9E, v46, v47, 3u, (EVENT_DATA_DESCRIPTOR *)v128);
              }
              v30 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(
                      (__int64)CallbackContext,
                      *v15,
                      (__int64 *)&v81,
                      v97,
                      &v66,
                      v80,
                      (__int64)v89);
              v73 = v30;
              if ( v30 < 0 )
              {
                LOBYTE(v48) = ++v65;
                if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                {
                  v109 = &v73;
                  v110 = 4;
                  v111 = 0;
                  v112 = &v65;
                  v113 = 1;
                  v114 = 0;
                  TlgWrite(v5, &unk_1801CAADA, v49, v48, 4u, (EVENT_DATA_DESCRIPTOR *)v108);
                  LOBYTE(v48) = v65;
                  v30 = v73;
                }
                if ( v30 == -2147467260 )
                {
                  v69[3] = 1;
                  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                    TlgWrite(v5, &unk_1801CAA16, v54, v55, 2u, (EVENT_DATA_DESCRIPTOR *)v134);
                  break;
                }
                if ( v30 == -2147012894 )
                {
                  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                    TlgWrite(v5, &unk_1801CAA58, v52, v53, 2u, (EVENT_DATA_DESCRIPTOR *)v132);
                  break;
                }
                if ( (unsigned __int8)v48 >= 3u )
                {
                  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                    TlgWrite(v5, &unk_1801CA9CB, v50, v51, 2u, (EVENT_DATA_DESCRIPTOR *)v131);
                  break;
                }
              }
              if ( *((_DWORD *)*v15 + 16) != 2 )
                v68 |= v66;
              v67 |= v66;
            }
            else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              if ( i[5] >= 8uLL )
                v14 = *(const WCHAR **)v14;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v127, v14);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CAB3B, v44, v45, 3u, (EVENT_DATA_DESCRIPTOR *)v126);
            }
          }
          else if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              if ( i[5] >= 8uLL )
                v14 = *(const WCHAR **)v14;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v125, v14);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CAB8D, v42, v43, 3u, (EVENT_DATA_DESCRIPTOR *)v124);
            }
          }
        }
        else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          if ( i[5] >= 8uLL )
            v14 = *(const WCHAR **)v14;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v123, v14);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CABE3, v39, v40, 3u, (EVENT_DATA_DESCRIPTOR *)v122);
        }
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        if ( i[5] >= 8uLL )
          v14 = *(const WCHAR **)v14;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v121, v14);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CAC6D, v37, v38, 3u, (EVENT_DATA_DESCRIPTOR *)v120);
      }
    }
    if ( v67 )
    {
      Microsoft::Diagnostics::CSettingsManager::UpdateOneSettingsWnf(v5, v93);
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite(v56, &unk_1801CA987, v57, v58, 2u, (EVENT_DATA_DESCRIPTOR *)v133);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v87, v82);
    v19 = v94;
    v20 = *(_QWORD **)v94;
    v21 = (char *)CallbackContext;
    v22 = v83;
    while ( v20 != v19 )
    {
      v91 = *((_QWORD *)v21 + 89);
      v23 = v91;
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::lower_bound(
        v22,
        &v84,
        v20 + 2);
      if ( v84 != v23 )
      {
        v24 = (__int64 *)std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>::at(
                           (__int64)v22,
                           (__int64)(v20 + 2));
        v92 = *v24;
        v16 = v92;
        *v24 = v20[6];
        v20[6] = v16;
      }
      v20 = (_QWORD *)*v20;
    }
    if ( v88 )
    {
      v25 = _Mtx_unlock(v87);
      if ( v25 )
        std::_Throw_C_error(v25);
    }
    v26 = v68;
    if ( v68 )
    {
      pv = 0LL;
      v74[0] = 0;
      v71 = 0;
      v74[1] = 0;
      if ( (int)Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                  (unsigned __int16 **)&pv,
                  v74,
                  &v71,
                  &v74[1]) >= 0 )
      {
        if ( v74[0] >= 0 )
        {
          std::wstring::wstring(v105, pv);
          v59 = Microsoft::Diagnostics::Utils::Registry::SetString(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)L"%DiagtrackRegistryRoot%\\SettingsRequests",
                  (const WCHAR *)L"LastTelSettingsRingName",
                  (__int64)v105);
          if ( v59 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1F1,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v59,
              cDataa);
          std::wstring::_Tidy_deallocate_only(v105);
        }
        if ( v74[1] >= 0 )
        {
          v60 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  L"%DiagtrackRegistryRoot%\\SettingsRequests",
                  L"LastTelSettingsRingId",
                  v71,
                  0);
          if ( v60 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1F6,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v60,
              cDataa);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C528, 0LL, 0LL) )
            _InterlockedExchange((volatile __int32 *)xmmword_18024C528 + 120, v71);
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    if ( v69[2] )
      Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient(v21);
    if ( v69[3] )
      goto LABEL_48;
    if ( v21[928] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        LOBYTE(v70) = v98 == 0;
        v116 = &v70;
        v117 = 1LL;
        TlgWrite(v61, &unk_1801CA92A, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)v115);
      }
      LOBYTE(v16) = v98 == 0;
      v27 = Microsoft::Diagnostics::CSettingsManager::ConfigurePushNotifications((PVOID *)v21, v16, (__int64)v17, v18);
      v28 = retaddr;
      if ( v27 >= 0 )
        goto LABEL_48;
      v62 = 534LL;
    }
    else
    {
      v27 = Microsoft::Diagnostics::CSettingsManager::RenewPushNotificationChannel((PVOID *)v21, v16, (__int64)v17, v18);
      v28 = retaddr;
      if ( v27 >= 0 )
      {
LABEL_48:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C528, 0LL, 0LL) )
          Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateXblExtensionData((Microsoft::Diagnostics::CAsimovUploader *)((char *)xmmword_18024C528 + 344));
        if ( v89[1] )
          std::_Ref_count_base::_Decref(v89[1]);
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>((__int64)v95);
        std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>::clear((__int64)&v94);
        std::_Deallocate(v94, 1uLL, 0x38uLL);
        Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v107);
        goto LABEL_53;
      }
      v62 = 538LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v28,
      (void *)v62,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v27,
      cDataa);
    goto LABEL_48;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    TlgWrite(v31, &unk_1801CACEB, v32, v33, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v26 = 0;
LABEL_53:
  std::wstring::_Tidy_deallocate_only(v97);
  return v26;
}

/*
 * XREFs of ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18008DD84
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141414 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180142394 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x18003D084 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18007817C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@1@PEAU21@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18007958C (--$_Buynode@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$_List_buy@U.c)
 *     ??$_Insert@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@@Z @ 0x180079B5C (--$_Insert@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18008DA80 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4S.c)
 *     ?_Incsize@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAX_K@Z @ 0x180090014 (-_Incsize@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$un.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C36F0 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(__int64 a1, __int64 a2, char a3)
{
  _FILETIME v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r15
  const char *v9; // r9
  char v10; // si
  __int64 v11; // rdi
  int v12; // eax
  const WCHAR *v13; // r8
  int v14; // eax
  Microsoft::Diagnostics::ScenarioManager *v15; // rcx
  unsigned int v16; // [rsp+20h] [rbp-78h]
  unsigned int v17[2]; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  char v19; // [rsp+58h] [rbp-40h]
  _Mtx_t v20; // [rsp+60h] [rbp-38h] BYREF
  char v21; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v23; // [rsp+A0h] [rbp+8h] BYREF
  _FILETIME v24; // [rsp+B8h] [rbp+20h] BYREF

  try
  {
    if ( a3 )
    {
      GetSystemTimeAsFileTime(&v24);
      v5 = v24;
    }
    else
    {
      v5 = 0LL;
    }
    v23 = (__int64)v5;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v20,
      (struct _Mtx_internal_imp_t *)(a1 + 288));
    v6 = **(_QWORD **)(a1 + 72);
    v8 = std::_List_buy<std::pair<std::wstring const,unsigned __int64>>::_Buynode<std::wstring const &,unsigned __int64 &>(
           v7,
           v6,
           *(_QWORD *)(v6 + 8),
           a2,
           &v23);
    std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::_Incsize(a1 + 72);
    *(_QWORD *)(v6 + 8) = v8;
    **(_QWORD **)(v8 + 8) = v8;
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Insert<std::pair<std::wstring const,unsigned __int64> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>(
      a1 + 64,
      (__int64)&v18,
      (__int64 *)(**(_QWORD **)(a1 + 72) + 16LL),
      **(__int64 ***)(a1 + 72));
    v10 = v19;
    v11 = v23;
    if ( !v19 )
      *(_QWORD *)(v18 + 48) = v23;
    if ( v21 )
    {
      v12 = _Mtx_unlock(v20);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
    if ( v10 )
    {
      v13 = (const WCHAR *)a2;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        v13 = *(const WCHAR **)a2;
      v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
              v13,
              v11,
              v16);
      v15 = retaddr;
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2321LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v14);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
      {
        Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v15, 0);
        Microsoft::Diagnostics::SystemStateManager::SetTimer(
          *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
          (__int64)Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName,
          0);
      }
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        a2 = *(_QWORD *)a2;
      v17[0] = 2;
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        a1,
        (struct _Mtx_internal_imp_t *)L"telemetry",
        (_WORD *)a2,
        1,
        *(_QWORD *)v17,
        2);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x91D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v9);
  }
}

/*
 * XREFs of ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180047D90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x180034378 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x180034444 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180047D34 (-IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?GetRegistryKeyDWORDAsBool@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x1800483E4 (-GetRegistryKeyDWORDAsBool@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800F7AAC (-ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char.c)
 *     ?ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800F7E9C (-ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_trait.c)
 *     ?ParseTraceProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800F8120 (-ParseTraceProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_t.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1800F8A54 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_1800F8A54.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800F8F50 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMi.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CMiniSlot::OnEndScenarioParsing(
        Microsoft::Diagnostics::CMiniSlot *this,
        char a2)
{
  unsigned int v3; // eax
  HKEY v4; // rcx
  HKEY v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  bool v8; // al
  Microsoft::Diagnostics::CDeviceTicket *v9; // rsi
  Microsoft::Diagnostics::CDeviceTicket *i; // rdi
  int v11; // eax
  UINT32 cData[2]; // [rsp+28h] [rbp-89h]
  __int64 v13; // [rsp+30h] [rbp-81h]
  bool IsMiniPermitted; // [rsp+48h] [rbp-69h] BYREF
  bool v15[7]; // [rsp+49h] [rbp-68h] BYREF
  void *v16[2]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v17; // [rsp+60h] [rbp-51h] BYREF
  char *v18; // [rsp+68h] [rbp-49h] BYREF
  char v19; // [rsp+70h] [rbp-41h]
  __int64 v20; // [rsp+78h] [rbp-39h]
  __int64 v21; // [rsp+80h] [rbp-31h]
  _BYTE v22[16]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v23[32]; // [rsp+98h] [rbp-19h] BYREF
  char *v24; // [rsp+B8h] [rbp+7h]
  int v25; // [rsp+C0h] [rbp+Fh]
  int v26; // [rsp+C4h] [rbp+13h]
  bool *p_IsMiniPermitted; // [rsp+C8h] [rbp+17h]
  int v28; // [rsp+D0h] [rbp+1Fh]
  int v29; // [rsp+D4h] [rbp+23h]
  bool *v30; // [rsp+D8h] [rbp+27h]
  int v31; // [rsp+E0h] [rbp+2Fh]
  int v32; // [rsp+E4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  char v34; // [rsp+120h] [rbp+6Fh] BYREF

  v34 = a2;
  v20 = -2LL;
  v18 = (char *)this + 8;
  v3 = _Mtx_lock((Microsoft::Diagnostics::CMiniSlot *)((char *)this + 8));
  std::_Check_C_return(v3);
  v19 = 1;
  IsMiniPermitted = Microsoft::Diagnostics::CMiniSlot::IsMiniPermitted(this);
  v15[0] = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORDAsBool(
    v4,
    L"%DiagtrackRegistryRoot%\\TraceManager",
    L"miniTraceSlotEnabled",
    v15);
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v24 = &v34;
    v25 = 1;
    v26 = 0;
    p_IsMiniPermitted = &IsMiniPermitted;
    v28 = 1;
    v29 = 0;
    v30 = v15;
    v31 = 1;
    v32 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171978, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)v23);
  }
  v8 = IsMiniPermitted;
  if ( v15[0] != IsMiniPermitted )
  {
    Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
      v5,
      (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"miniTraceSlotEnabled",
      IsMiniPermitted);
    if ( IsMiniPermitted )
    {
      LODWORD(v13) = 0;
      cData[0] = 2;
      Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(
        (__int64)xmmword_1801CEF90,
        (char *)L"utc",
        (char *)L"tracing",
        1,
        *(_QWORD *)cData,
        v13);
    }
    else
    {
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(
        (__int64)xmmword_1801CEF90,
        L"utc",
        L"tracing",
        0,
        10);
    }
    v8 = IsMiniPermitted;
  }
  if ( v8 )
  {
    v16[0] = 0LL;
    v16[1] = 0LL;
    v16[0] = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace>>,0>>::_Buyheadnode();
    Microsoft::Diagnostics::CMiniSlot::ParseDefinitions(this, v16);
    Microsoft::Diagnostics::CMiniSlot::ParseTraceProperties(this, v16);
    Microsoft::Diagnostics::CMiniSlot::ParseClusterProperties(this, v16);
    v21 = *(_QWORD *)v16[0];
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace>>,0>>::erase(
      v16,
      v22);
    std::_Deallocate((char *)v16[0], 1uLL, 0x78uLL);
  }
  v9 = (Microsoft::Diagnostics::CDeviceTicket *)*((_QWORD *)this + 78);
  for ( i = (Microsoft::Diagnostics::CDeviceTicket *)*((_QWORD *)this + 77);
        i != v9;
        i = (Microsoft::Diagnostics::CDeviceTicket *)((char *)i + 72) )
  {
    Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket(i);
  }
  *((_QWORD *)this + 78) = *((_QWORD *)this + 77);
  *((_BYTE *)this + 380) = 0;
  if ( !v34
    && Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
    && !(unsigned __int8)Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
                           this,
                           (char *)this + 88,
                           (char *)this + 104,
                           0LL) )
  {
    v17 = 0LL;
    v11 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CMiniSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
            this,
            &GUID_NULL,
            &GUID_NULL,
            &v17);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x199,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v11);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v18);
}

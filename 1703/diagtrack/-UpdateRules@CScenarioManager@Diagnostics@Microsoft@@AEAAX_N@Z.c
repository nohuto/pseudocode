/*
 * XREFs of ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z @ 0x18010EC6C (-UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?OnEndScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000F49C (-OnEndScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x180014314 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003141C (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReloadCachedInformation@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003610C (-ReloadCachedInformation@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SwitchoverNewForwardersToActive@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@0@Z @ 0x18003A020 (-SwitchoverNewForwardersToActive@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEBV-$map@V-$basic.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x18003AF48 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_st.c)
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003BA04 (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1800563AC (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$unique_ptr@VCE.c)
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180057848 (--$_Try_emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$map@V-$basic.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180058264 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180058264.c)
 *     ??4?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005848C (--4-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180076A94 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z.c)
 *     Template_q @ 0x180077AE8 (Template_q.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     TemplateEventDescriptor @ 0x1800D6B80 (TemplateEventDescriptor.c)
 *     ?SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801011C8 (-SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x18010C43C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::CScenarioManager::UpdateRules(
        Microsoft::Diagnostics::CScenarioManager *this,
        char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // edi
  char v14; // bl
  int updated; // eax
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  const struct _TlgProvider_t *v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  void *v26; // rdx
  void *v27; // rdx
  void *v28; // rdx
  void *v29; // rdx
  int ScenariosFromXmlImpl; // eax
  int v31; // eax
  const struct _TlgProvider_t *v32; // rcx
  const GUID *v33; // r8
  const GUID *v34; // r9
  const struct _TlgProvider_t *v35; // rcx
  const GUID *v36; // r8
  const GUID *v37; // r9
  const struct _TlgProvider_t *v38; // rcx
  const GUID *v39; // r8
  const GUID *v40; // r9
  int v41; // eax
  int v42; // eax
  const GUID *v43; // r8
  const GUID *v44; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  int cDataa; // [rsp+28h] [rbp-E0h]
  char v47; // [rsp+48h] [rbp-C0h] BYREF
  char v48; // [rsp+49h] [rbp-BFh] BYREF
  int Src; // [rsp+4Ch] [rbp-BCh] BYREF
  void *v50[2]; // [rsp+50h] [rbp-B8h] BYREF
  void *v51[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v52; // [rsp+70h] [rbp-98h] BYREF
  int v53; // [rsp+74h] [rbp-94h] BYREF
  int v54; // [rsp+78h] [rbp-90h] BYREF
  int v55; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v56; // [rsp+80h] [rbp-88h] BYREF
  int v57; // [rsp+84h] [rbp-84h] BYREF
  int v58; // [rsp+88h] [rbp-80h] BYREF
  __int64 v59; // [rsp+90h] [rbp-78h] BYREF
  __int64 v60; // [rsp+98h] [rbp-70h] BYREF
  __int64 v61[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v62[2]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v63[8]; // [rsp+C0h] [rbp-48h] BYREF
  std::_Ref_count_base *v64; // [rsp+C8h] [rbp-40h]
  _BYTE v65[8]; // [rsp+D0h] [rbp-38h] BYREF
  std::_Ref_count_base *v66; // [rsp+D8h] [rbp-30h]
  _Mtx_t v67; // [rsp+E0h] [rbp-28h] BYREF
  char v68; // [rsp+E8h] [rbp-20h]
  __int64 v69[7]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v70; // [rsp+128h] [rbp+20h] BYREF
  __int64 v71; // [rsp+138h] [rbp+30h] BYREF
  int v72; // [rsp+148h] [rbp+40h] BYREF
  int v73; // [rsp+158h] [rbp+50h] BYREF
  int v74; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v75[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v76[32]; // [rsp+198h] [rbp+90h] BYREF
  void **v77; // [rsp+1B8h] [rbp+B0h] BYREF
  int v78; // [rsp+1C0h] [rbp+B8h] BYREF
  int v79; // [rsp+2C8h] [rbp+1C0h] BYREF
  void **v80; // [rsp+338h] [rbp+230h] BYREF
  int v81; // [rsp+340h] [rbp+238h] BYREF
  int v82; // [rsp+448h] [rbp+340h] BYREF
  void **v83; // [rsp+4B8h] [rbp+3B0h] BYREF
  int v84; // [rsp+4C0h] [rbp+3B8h] BYREF
  int v85; // [rsp+5C8h] [rbp+4C0h] BYREF
  _BYTE pData[32]; // [rsp+638h] [rbp+530h] BYREF
  _BYTE v87[32]; // [rsp+658h] [rbp+550h] BYREF
  _BYTE v88[32]; // [rsp+678h] [rbp+570h] BYREF
  _BYTE v89[32]; // [rsp+698h] [rbp+590h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+700h] [rbp+5F8h]

  v69[2] = -2LL;
  Microsoft::Diagnostics::CAsimovSharedPartAState::ReloadCachedInformation((Microsoft::Diagnostics::CAsimovUploader *)((char *)xmmword_18024C528 + 344));
  LOBYTE(v4) = 3;
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(v4);
  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v52, 1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v67,
    (Microsoft::Diagnostics::CScenarioManager *)((char *)this + 152));
  Microsoft::Diagnostics::CScenarioManager::ClearRules(this);
  v50[1] = 0LL;
  v50[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode(
             v6,
             v5,
             v7);
  v51[1] = 0LL;
  v51[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode(
             v9,
             v8,
             v10);
  Microsoft::Diagnostics::CSettingsManager::RefreshFromDisk(xmmword_18024C4B0);
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    TemplateEventDescriptor(v11, &ScenarioManager_LoadingScenariosStart);
  v13 = 0;
  Src = 0;
  v14 = v52;
  if ( (_BYTE)dword_18024C5C8 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v35, &unk_1801CF41A, v36, v37, (UINT32)v37, (EVENT_DATA_DESCRIPTOR *)v87);
  }
  else if ( (v52 & 0x10) != 0 )
  {
    ScenariosFromXmlImpl = Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl(this, v50, v12, 2LL);
    v13 = ScenariosFromXmlImpl;
    Src = ScenariosFromXmlImpl;
    if ( ScenariosFromXmlImpl < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x173,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)ScenariosFromXmlImpl,
        cData);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v77,
        L"ScenarioManager_FailedToUpdateRules_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v77 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v69[0] = (__int64)L"ErrorCode";
      v69[1] = 9LL;
      JsonBuilder::AddValue((int)&v78, (int)&v72, 0, (int)&v79, (__int64)v69, 247, 4, &Src);
      v31 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v77,
              1);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x177,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v31,
          cData);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v77);
      v13 = Src;
    }
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite(v32, &unk_1801CF3D8, v33, v34, (UINT32)v34, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_DiagTrackHandle, &ScenarioManager_LoadingScenariosStop, v13);
  if ( (v14 & 1) != 0 || (v14 & 8) != 0 )
  {
    updated = Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings(
                (__int64)this,
                (__int64 **)this + 58,
                v50);
    Src = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x191,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)updated,
        cData);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v80,
        L"ScenarioManager_FailedToUpdateOSForwarders_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v80 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v61[0] = (__int64)L"ErrorCode";
      v61[1] = 9LL;
      JsonBuilder::AddValue((int)&v81, (int)&v73, 0, (int)&v82, (__int64)v61, 247, 4, &Src);
      v41 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v80,
              1);
      if ( v41 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x195,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v41,
          cData);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v80);
    }
    v16 = Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings(
            (__int64)this,
            (__int64 **)this + 62,
            v51);
    Src = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x19B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v16,
        cData);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v83,
        L"ScenarioManager_FailedToUpdateSevilleForwarders_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v83 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v62[0] = (__int64)L"ErrorCode";
      v62[1] = 9LL;
      JsonBuilder::AddValue((int)&v84, (int)&v74, 0, (int)&v85, (__int64)v62, 247, 4, &Src);
      v42 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v83,
              1);
      if ( v42 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x19F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v42,
          cDataa);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v83);
    }
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite(v38, &unk_1801CF396, v39, v40, 2u, (EVENT_DATA_DESCRIPTOR *)v88);
  }
  v47 = 5;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    &v59,
    &Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider,
    &v55,
    &v54,
    &v53,
    &v47);
  v17 = v59;
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v59 + 40LL))(v59, v65);
  v18 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 48LL))(v17, v75);
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Try_emplace<std::wstring,>(
    v50,
    &v70,
    v18);
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(v70 + 64, v65);
  std::wstring::_Tidy_deallocate_only(v75);
  v48 = 5;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
    &v60,
    &Microsoft::Diagnostics::CUtcWatchdog::k_utcWatchdogProviderGuid,
    &v58,
    &v57,
    &v56,
    &v48);
  v19 = v60;
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v60 + 40LL))(v60, v63);
  v20 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 48LL))(v19, v76);
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Try_emplace<std::wstring,>(
    v50,
    &v71,
    v20);
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::operator=(v71 + 64, v63);
  std::wstring::_Tidy_deallocate_only(v76);
  Microsoft::Diagnostics::CScenarioManager::SwitchoverNewForwardersToActive(
    (__int64 **)this,
    (__int64 ***)v50,
    (__int64 ***)v51);
  if ( v64 )
    std::_Ref_count_base::_Decref(v64);
  (**(void (__fastcall ***)(__int64, __int64))v19)(v19, 1LL);
  if ( v66 )
    std::_Ref_count_base::_Decref(v66);
  (**(void (__fastcall ***)(__int64, __int64))v17)(v17, 1LL);
  v69[3] = *(_QWORD *)v51[0];
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(v51);
  std::_Deallocate(v51[0], 1uLL, 0x50uLL);
  v69[5] = *(_QWORD *)v50[0];
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(v50);
  std::_Deallocate(v50[0], 1uLL, 0x50uLL);
  if ( v68 )
  {
    v22 = _Mtx_unlock(v67);
    if ( v22 )
      std::_Throw_C_error(v22);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v21, &unk_1801CF365, v43, v44, 2u, (EVENT_DATA_DESCRIPTOR *)v89);
  LOBYTE(v21) = 2;
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(v21);
  LOBYTE(v23) = a2;
  Microsoft::Diagnostics::CTraceManager::OnEndScenarioParsing(*(&xmmword_18024C508 + 1), v23, v24, v25);
  wil::details::SetEvent(*((wil::details **)this + 3), v26);
  wil::details::SetEvent(*((wil::details **)this + 4), v27);
  wil::details::SetEvent(*((wil::details **)this + 7), v28);
  wil::details::SetEvent(*((wil::details **)this + 8), v29);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C598, 0LL, 0LL) )
    Microsoft::Diagnostics::CAgentManager::SendUpdatedTriggerSettingsToAgents(xmmword_18024C598);
}

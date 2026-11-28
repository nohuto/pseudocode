/*
 * XREFs of ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800D93D8
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBC0C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x18008164C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800A1C40 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenario_ea_1800A1C40.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D4038 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800D8128 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1800D81F4 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_1800D81F4.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1800D8664 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8854 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800DC8F0 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ?IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1800F7D68 (-IsSourceTrigger@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 *     ??$emplace_back@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x18010AA78 (--$emplace_back@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18012B148 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180168950 (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        _QWORD *a4,
        const struct Microsoft::Diagnostics::IScenarioDef **a5)
{
  const struct Microsoft::Diagnostics::IScenarioDef *v9; // rdi
  const void *v10; // rax
  unsigned __int64 v11; // rbx
  const struct Microsoft::Diagnostics::IScenarioDef *v12; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v13; // rbx
  Microsoft::Diagnostics::ScenarioStateModelDef *v14; // rax
  char TopLevelPropertyAsString; // bl
  unsigned int v16; // eax
  unsigned __int64 v17; // r9
  const WCHAR *p_pwsz; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  void (__fastcall *v21)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **); // rax
  bool v22; // bl
  const struct _GUID *v23; // rax
  bool v24; // r9
  void (__fastcall *v25)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **); // rax
  bool v26; // bl
  void (__fastcall *v27)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **); // rax
  __int64 v28; // rax
  const void *v29; // rax
  std::_Ref_count_base *v30; // r14
  __int64 *v31; // rax
  __int64 v32; // r13
  std::_Ref_count_base *v33; // rbx
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  __int64 v36; // rbx
  char *v38; // [rsp+30h] [rbp-D0h] BYREF
  const struct Microsoft::Diagnostics::ScenarioInst *v39; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v40; // [rsp+40h] [rbp-C0h]
  std::_Ref_count_base *v41[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v42[3]; // [rsp+58h] [rbp-A8h] BYREF
  CLSID v43; // [rsp+70h] [rbp-90h] BYREF
  __int128 pwsz; // [rsp+80h] [rbp-80h] BYREF
  __m128i si128; // [rsp+90h] [rbp-70h]
  _QWORD v46[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  _QWORD v50[2]; // [rsp+F0h] [rbp-10h] BYREF
  char **v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  _QWORD *v53; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v42[2] = -2LL;
  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 192LL))(*a5) == 1
    && (v9 = *a5,
        v10 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 16LL))(*a5),
        std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
          (__int64 *)(a1 + 88),
          (__int64)&v43,
          v10),
        v11 = (__int64)(*(_QWORD *)(*(_QWORD *)&v43.Data1 + 56LL) - *(_QWORD *)(*(_QWORD *)&v43.Data1 + 48LL)) >> 4,
        v11 >= (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v9 + 200LL))(v9))
    || (v12 = *a5,
        v13 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 72LL))(*a3),
        v14 = (Microsoft::Diagnostics::ScenarioStateModelDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v12 + 136LL))(v12),
        !Microsoft::Diagnostics::ScenarioStateModelDef::IsSourceTrigger(v14, v13)) )
  {
LABEL_41:
    a2[1] = 0LL;
    *a2 = 0LL;
    return a2;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(pwsz) = 0;
  v43 = GUID_NULL;
  std::wstring::wstring((char *)v46, L"_instanceid");
  TopLevelPropertyAsString = Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString(*a3, v46, &pwsz);
  std::wstring::_Tidy_deallocate((__int64)v46);
  if ( TopLevelPropertyAsString )
  {
    v16 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&pwsz, &v43, 0);
    v17 = v16;
    LODWORD(v38) = v16;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    {
      v48 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 16LL))(*a5);
      v49 = 16LL;
      p_pwsz = (const WCHAR *)&pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        p_pwsz = (const WCHAR *)pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, p_pwsz);
      v51 = &v38;
      v52 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E65E4, v19, v20, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v17 = (unsigned int)v38;
    }
    if ( (v17 & 0x80000000) != 0LL )
    {
      v43 = GUID_NULL;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        242LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v17);
    }
  }
  std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID &>(&v39);
  if ( *(_BYTE *)(a1 + 296) )
  {
    v21 = *(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))(a1 + 152);
    if ( v21 )
      v21(0LL, a5, &v39);
  }
  v22 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger((__int64)v39, a3);
  v23 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v39 + 6) + 16LL))(*((_QWORD *)v39 + 6));
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(xmmword_18026EB38, v23, v22, v24);
  if ( !v22 )
    goto LABEL_38;
  if ( *(_BYTE *)(a1 + 296) )
  {
    v25 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))(a1 + 152);
    if ( v25 )
      v25(1LL, a5, &v39);
  }
  while ( 1 )
  {
    *(_OWORD *)v41 = 0LL;
    v26 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger((__int64)v39, (__int64 *)v41);
    if ( v41[1] )
      std::_Ref_count_base::_Decref(v41[1]);
    if ( !v26 )
      break;
    if ( *(_BYTE *)(a1 + 296) )
    {
      v27 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))(a1 + 152);
      if ( v27 )
        v27(2LL, a5, &v39);
    }
  }
  if ( *a4 )
  {
    LODWORD(v38) = 1;
    std::make_shared<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>,enum wil::EventOptions>(
      v41,
      (int *)&v38);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v42,
      (__int64 *)v41);
    Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent((__int64)v39, v28);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(*a4);
    if ( v41[1] )
      std::_Ref_count_base::_Decref(v41[1]);
  }
  if ( Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates((Microsoft::Diagnostics::MatchEngine *)a1, a5, &v39) )
  {
LABEL_38:
    if ( v40 )
      std::_Ref_count_base::_Decref(v40);
    std::wstring::_Tidy_deallocate((__int64)&pwsz);
    goto LABEL_41;
  }
  v29 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 16LL))(*a5);
  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)(a1 + 88),
    (__int64)v41,
    v29);
  v30 = v41[0];
  while ( 1 )
  {
    v36 = *((_QWORD *)v30 + 7) - *((_QWORD *)v30 + 6);
    if ( (unsigned __int64)v36 < 0x10
      || v36 >> 4 < (unsigned __int64)(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a5 + 200LL))(*a5) )
    {
      break;
    }
    v31 = (__int64 *)*((_QWORD *)v30 + 6);
    v32 = *v31;
    v46[0] = *v31;
    v33 = (std::_Ref_count_base *)v31[1];
    v46[1] = v33;
    *v31 = 0LL;
    v31[1] = 0LL;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(
      (char *)v30 + 48,
      v41,
      *((_QWORD *)v30 + 6));
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
    {
      v48 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v32 + 48) + 16LL))(*(_QWORD *)(v32 + 48));
      v49 = 16LL;
      v50[0] = v32;
      v50[1] = 16LL;
      LODWORD(v38) = 1;
      v51 = &v38;
      v52 = 4LL;
      LODWORD(v42[0]) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v32 + 48) + 72LL))(*(_QWORD *)(v32 + 48));
      v53 = v42;
      v54 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6583, v34, v35, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
  }
  *a2 = v39;
  a2[1] = v40;
  v39 = 0LL;
  v40 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)&pwsz);
  return a2;
}

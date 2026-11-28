/*
 * XREFs of ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180117C38
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x180035EE8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x1800E1044 (-ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 *     ??$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800F5F7C (--$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnost.c)
 *     ?ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801136D0 (-ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180116FE8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VCScenarioInst@Diagnostics@.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180117390 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenar.c)
 *     ?erase@?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18011A478 (-erase@-$vector@V-$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?IsSourceTrigger@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18012E498 (-IsSourceTrigger@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1801582C8 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        const struct Microsoft::Diagnostics::IScenarioDef **a4)
{
  const struct Microsoft::Diagnostics::IScenarioDef *v8; // rdi
  const void *v9; // rax
  unsigned __int64 v10; // rbx
  const struct Microsoft::Diagnostics::IScenarioDef *v11; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v12; // rbx
  Microsoft::Diagnostics::CScenarioStateModelDef *v13; // rax
  char TopLevelPropertyAsString; // bl
  unsigned int v15; // eax
  unsigned __int64 v16; // r9
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  void (__fastcall *v20)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **); // rax
  char v21; // bl
  const struct _GUID *v22; // rax
  void (__fastcall *v23)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **); // rax
  __int64 v24; // rcx
  bool v25; // bl
  const void *v26; // rax
  std::_Ref_count_base *v27; // rdi
  unsigned __int64 v28; // rbx
  _QWORD *v29; // rax
  _QWORD **v30; // r14
  void *v31; // rbx
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  char *v35; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v36[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v37; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v38[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  CLSID v41; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR pwsz[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v43; // [rsp+98h] [rbp-68h]
  const void *Src[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  _QWORD v48[2]; // [rsp+F0h] [rbp-10h] BYREF
  char **v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v40 = -2LL;
  v39 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a4 + 184LL))(*a4) == 1
    && (v8 = *a4,
        v9 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a4 + 16LL))(*a4),
        std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
          (__int64 *)(a1 + 8),
          (__int64)&v41,
          v9),
        v10 = (__int64)(*(_QWORD *)(*(_QWORD *)&v41.Data1 + 56LL) - *(_QWORD *)(*(_QWORD *)&v41.Data1 + 48LL)) >> 4,
        v10 >= (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v8 + 192LL))(v8))
    || (v11 = *a4,
        v12 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 176LL))(*a3),
        v13 = (Microsoft::Diagnostics::CScenarioStateModelDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v11 + 136LL))(v11),
        !Microsoft::Diagnostics::CScenarioStateModelDef::IsSourceTrigger(v13, v12)) )
  {
LABEL_38:
    a2[1] = 0LL;
    *a2 = 0LL;
    return a2;
  }
  pwsz[2] = 0LL;
  v43 = 7LL;
  LOWORD(pwsz[0]) = 0;
  v41 = GUID_NULL;
  std::wstring::wstring(Src, L"_instanceid");
  TopLevelPropertyAsString = Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString(*a3, Src, pwsz);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( TopLevelPropertyAsString )
  {
    v15 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)pwsz, &v41);
    v16 = v15;
    LODWORD(v35) = v15;
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10008uLL) )
    {
      v46 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a4 + 16LL))(*a4);
      v47 = 16LL;
      v17 = (const WCHAR *)pwsz;
      if ( v43 >= 8 )
        v17 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v17);
      v49 = &v35;
      v50 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CFD07, v18, v19, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v16 = (unsigned int)v35;
    }
    if ( (v16 & 0x80000000) != 0LL )
    {
      v41 = GUID_NULL;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xF9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)v16);
    }
  }
  std::make_shared<Microsoft::Diagnostics::CScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,_GUID &>(v36);
  if ( *(_BYTE *)(a1 + 216) )
  {
    v20 = *(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **))(a1 + 72);
    if ( v20 )
      v20(0LL, a4, v36);
  }
  v21 = Microsoft::Diagnostics::CScenarioInst::ApplyTrigger((__int64)v36[0], a3);
  v22 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v36[0] + 6) + 16LL))(*((_QWORD *)v36[0] + 6));
  Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioApplyTrigger(xmmword_18024C568, v22, v21);
  if ( !v21 )
    goto LABEL_35;
  if ( *(_BYTE *)(a1 + 216) )
  {
    v23 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **))(a1 + 72);
    if ( v23 )
    {
      v24 = 1LL;
LABEL_19:
      v23(v24, a4, v36);
      goto LABEL_20;
    }
  }
  while ( 1 )
  {
LABEL_20:
    *(_OWORD *)v38 = 0LL;
    v25 = Microsoft::Diagnostics::CScenarioInst::ApplyTrigger((__int64)v36[0], (__int64 *)v38);
    if ( v38[1] )
      std::_Ref_count_base::_Decref(v38[1]);
    if ( !v25 )
      break;
    if ( *(_BYTE *)(a1 + 216) )
    {
      v23 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **, std::_Ref_count_base **))(a1 + 72);
      if ( v23 )
      {
        v24 = 2LL;
        goto LABEL_19;
      }
    }
  }
  if ( Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(
         (Microsoft::Diagnostics::CMatchEngine *)a1,
         a4,
         v36) )
  {
LABEL_35:
    if ( v36[1] )
      std::_Ref_count_base::_Decref(v36[1]);
    std::wstring::_Tidy_deallocate_only((__int64)pwsz);
    goto LABEL_38;
  }
  v26 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a4 + 16LL))(*a4);
  std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)(a1 + 8),
    (__int64)v38,
    v26);
  v27 = v38[0];
  while ( 1 )
  {
    v28 = (__int64)(*((_QWORD *)v27 + 7) - *((_QWORD *)v27 + 6)) >> 4;
    if ( v28 < (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a4 + 192LL))(*a4) )
      break;
    v29 = (_QWORD *)*((_QWORD *)v27 + 6);
    v30 = (_QWORD **)*v29;
    Src[0] = *(const void **)v29;
    v31 = (void *)v29[1];
    Src[1] = v31;
    *v29 = 0LL;
    v29[1] = 0LL;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>::erase(
      (char *)v27 + 48,
      v38,
      *((_QWORD *)v27 + 6));
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10018uLL) )
    {
      v46 = (*(__int64 (__fastcall **)(_QWORD *))(*v30[6] + 16LL))(v30[6]);
      v47 = 16LL;
      v48[0] = v30;
      v48[1] = 16LL;
      LODWORD(v35) = 1;
      v49 = &v35;
      v50 = 4LL;
      v37 = (*(__int64 (__fastcall **)(_QWORD *))(*v30[6] + 72LL))(v30[6]);
      v51 = &v37;
      v52 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CFCA6, v32, v33, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v31 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v31);
  }
  *a2 = v36[0];
  a2[1] = v36[1];
  *(_OWORD *)v36 = 0LL;
  std::wstring::_Tidy_deallocate_only((__int64)pwsz);
  return a2;
}

/*
 * XREFs of ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7C24
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180091ED4 (-ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800A11AC (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C087C (-IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagno.c)
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3160 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 *     ??$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800C6F4C (--$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEBV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x1800C7090 (--A-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7264 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?erase@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800C9CB8 (-erase@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180101F28 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v8; // rdi
  const void *v9; // rax
  _QWORD *v10; // rax
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rax
  char TopLevelPropertyAsString; // bl
  int v14; // eax
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rdi
  char v22; // bl
  const struct _GUID *v23; // rax
  _QWORD *v24; // rbx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  const void *v27; // rax
  _QWORD *v28; // rdi
  unsigned __int64 v29; // rbx
  char v30; // al
  __int64 v31; // rbx
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  int v35; // [rsp+30h] [rbp-D0h] BYREF
  int v36; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v38; // [rsp+48h] [rbp-B8h]
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v40; // [rsp+58h] [rbp-A8h]
  __int128 v41; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+78h] [rbp-88h] BYREF
  std::_Ref_count_base *v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h]
  LPCWSTR pwsz[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v47; // [rsp+A8h] [rbp-58h]
  GUID v48; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v49[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  _QWORD v53[2]; // [rsp+110h] [rbp+10h] BYREF
  int *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  int *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v45 = -2LL;
  v42 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 264LL))(*a4) == 1 )
  {
    v8 = *a4;
    v9 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 32LL))(*a4);
    v10 = (_QWORD *)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
                      (__int64 *)(a1 + 8),
                      v9);
    v11 = (__int64)(v10[1] - *v10) >> 4;
    if ( v11 >= (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 280LL))(v8) )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      return a2;
    }
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*a4 + 216LL))(*a4, &v43);
  v12 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v37, a3);
  if ( !Microsoft::Diagnostics::CScenarioStateModel::IsSourceTrigger(v43, v12) )
    goto LABEL_41;
  v47 = 7LL;
  pwsz[2] = 0LL;
  LOWORD(pwsz[0]) = 0;
  v48 = GUID_NULL;
  std::wstring::wstring((char *)v49, (char *)L"_instanceId");
  TopLevelPropertyAsString = Microsoft::Diagnostics::ITrigger::GetTopLevelPropertyAsString(*a3, v49, pwsz);
  std::wstring::_Tidy(v49, 1, 0LL);
  if ( TopLevelPropertyAsString )
  {
    v14 = Microsoft::Diagnostics::Utils::GUIDFromString(pwsz, &v48);
    v36 = v14;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v51 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 32LL))(*a4);
      v52 = 16LL;
      v15 = (const WCHAR *)pwsz;
      if ( v47 >= 8 )
        v15 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v15);
      v54 = &v36;
      v55 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016FA52, v16, v17, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v14 = v36;
    }
    if ( v14 < 0 )
    {
      v48 = GUID_NULL;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        252LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v14);
    }
  }
  std::make_shared<Microsoft::Diagnostics::CInFlightScenario,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,_GUID &>(
    &v39,
    a4,
    &v48);
  if ( *(_BYTE *)(a1 + 100) && *(_QWORD *)(a1 + 72) )
  {
    v18 = std::shared_ptr<long>::shared_ptr<long>(&v37, &v39);
    v19 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(&v41, a4);
    (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))(a1 + 72))(0LL, v19, v18);
  }
  v20 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v37, a3);
  v21 = v39;
  v22 = Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v39, v20);
  v23 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + 56) + 32LL))(*(_QWORD *)(v21 + 56));
  Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioApplyTrigger(*(&xmmword_1801CF040 + 1), v23, v22, 1);
  if ( !v22 )
    goto LABEL_38;
  if ( *(_BYTE *)(a1 + 100) && *(_QWORD *)(a1 + 72) )
  {
    v24 = std::shared_ptr<long>::shared_ptr<long>(&v37, &v39);
    v25 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(&v41, a4);
    v26 = 1LL;
LABEL_21:
    (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(a1 + 72))(v26, v25, v24);
  }
  while ( 1 )
  {
    v41 = 0LL;
    if ( !Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v21, (__int64 *)&v41) )
      break;
    if ( *(_BYTE *)(a1 + 100) && *(_QWORD *)(a1 + 72) )
    {
      v24 = std::shared_ptr<long>::shared_ptr<long>(&v37, &v39);
      v25 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(v49, a4);
      v26 = 2LL;
      goto LABEL_21;
    }
  }
  if ( Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(
         (Microsoft::Diagnostics::CMatchEngine *)a1,
         a4,
         &v39) )
  {
LABEL_38:
    if ( v40 )
      std::_Ref_count_base::_Decref(v40);
    std::wstring::_Tidy(pwsz, 1, 0LL);
LABEL_41:
    *a2 = 0LL;
    a2[1] = 0LL;
    goto LABEL_42;
  }
  v27 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 32LL))(*a4);
  v28 = (_QWORD *)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
                    (__int64 *)(a1 + 8),
                    v27);
  while ( 1 )
  {
    v29 = (__int64)(v28[1] - *v28) >> 4;
    if ( v29 < (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 280LL))(*a4) )
      break;
    std::shared_ptr<long>::shared_ptr<long>(&v37, (__int64 *)*v28);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::erase(v28, &v41, *v28);
    if ( (unsigned int)hProvider > 4 )
    {
      if ( (qword_1801CD860 & 0x10000) == 0 || (v30 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
        v30 = 0;
      if ( v30 )
      {
        v31 = v37;
        v51 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v37 + 56) + 32LL))(*(_QWORD *)(v37 + 56));
        v52 = 16LL;
        v53[0] = v31;
        v53[1] = 16LL;
        v36 = 1;
        v54 = &v36;
        v55 = 4LL;
        v35 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v31 + 56) + 88LL))(*(_QWORD *)(v31 + 56));
        v56 = &v35;
        v57 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F9F1, v32, v33, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    if ( v38 )
      std::_Ref_count_base::_Decref(v38);
  }
  *a2 = v39;
  a2[1] = v40;
  std::wstring::_Tidy(pwsz, 1, 0LL);
LABEL_42:
  if ( v44 )
    std::_Ref_count_base::_Decref(v44);
  return a2;
}

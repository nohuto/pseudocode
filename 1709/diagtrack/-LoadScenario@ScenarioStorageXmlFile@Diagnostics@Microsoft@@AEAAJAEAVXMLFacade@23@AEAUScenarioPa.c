/*
 * XREFs of ?LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E1E60
 * Callers:
 *     ?LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800E2284 (-LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU.c)
 *     ?ParseOneScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800E33B8 (-ParseOneScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVPa.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@@Z @ 0x1800E140C (--$_Resetp@VScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VScenarioDef@Diagnostics@Microsoft@.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800ECED0 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x1800EE094 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenario(
        __int64 a1,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4,
        _QWORD *a5)
{
  Microsoft::Diagnostics::ScenarioDef *v9; // rax
  const struct _GUID *v10; // rdx
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  struct Microsoft::Diagnostics::ScenarioParsingState *v12; // r8
  std::_Ref_count_base *v13; // rsi
  int v14; // edi
  std::_Ref_count_base *v15; // rbx
  const GUID *v16; // r9
  std::_Ref_count_base *v17; // rcx
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  __int64 result; // rax
  std::_Ref_count_base *v21[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v22; // [rsp+40h] [rbp-88h] BYREF
  __int64 v23; // [rsp+50h] [rbp-78h]
  __int128 v24; // [rsp+58h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-60h] BYREF
  __int128 *v26; // [rsp+88h] [rbp-40h]
  int v27; // [rsp+90h] [rbp-38h]
  int v28; // [rsp+94h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v23 = -2LL;
  try
  {
    v9 = (Microsoft::Diagnostics::ScenarioDef *)operator new(0x1C8uLL);
    v11 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::ScenarioDef::ScenarioDef(v9, v10);
    *(_OWORD *)v21 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Resetp<Microsoft::Diagnostics::ScenarioDef>(v21, v11);
    v12 = a3;
    v13 = v21[0];
    v14 = Microsoft::Diagnostics::ScenarioDef::Parse(v21[0], a2, v12, a4, *(_BYTE *)(a1 + 104));
    v22 = 0LL;
    v15 = v21[1];
    if ( v21[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v21[1] + 2);
      v15 = v21[1];
      v13 = v21[0];
    }
    std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(&v22, v13);
    v17 = (std::_Ref_count_base *)a5[1];
    *(_OWORD *)a5 = v22;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( v14 == -2017128424 )
    {
      v24 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v26 = &v24;
        v27 = 16;
        v28 = 0;
        TlgWrite(v18, &unk_1801E66D0, v19, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      result = 1LL;
    }
    else if ( v14 == 1 )
    {
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      result = 1LL;
    }
    else if ( v14 >= 0 )
    {
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)v14);
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      result = (unsigned int)v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x264,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           (const char *)v16);
  }
  return result;
}

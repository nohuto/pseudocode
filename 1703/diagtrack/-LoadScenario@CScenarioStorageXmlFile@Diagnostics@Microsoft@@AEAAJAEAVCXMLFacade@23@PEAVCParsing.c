/*
 * XREFs of ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18011F6B0
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011FAB8 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@D.c)
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801204B8 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_Reset0@?$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180112A3C (-_Reset0@-$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagno.c)
 *     ??$_Resetp@VCScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVCScenarioDef@Diagnostics@Microsoft@@@Z @ 0x18011E950 (--$_Resetp@VCScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VCScenarioDef@Diagnostics@Microsof.c)
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1801242A8 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z @ 0x1801253A4 (-Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenario(
        __int64 a1,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3,
        _QWORD *a4)
{
  Microsoft::Diagnostics::CScenarioDef *v8; // rax
  const struct _GUID *v9; // rdx
  void (__fastcall ***v10)(_QWORD, __int64); // rax
  struct Microsoft::Diagnostics::CParsingErrorInfo *v11; // r8
  std::_Ref_count_base *v12; // rsi
  int v13; // edi
  std::_Ref_count_base *v14; // rbx
  const GUID *v15; // r9
  std::_Ref_count_base *v16; // rcx
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  __int64 result; // rax
  std::_Ref_count_base *v20[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+40h] [rbp-98h] BYREF
  __int64 v22; // [rsp+50h] [rbp-88h]
  __int128 v23; // [rsp+58h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-70h] BYREF
  __int128 *v25; // [rsp+88h] [rbp-50h]
  int v26; // [rsp+90h] [rbp-48h]
  int v27; // [rsp+94h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    v8 = (Microsoft::Diagnostics::CScenarioDef *)operator new(0x1A8uLL);
    v10 = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::CScenarioDef::CScenarioDef(v8, v9);
    *(_OWORD *)v20 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CScenarioDef>::_Resetp<Microsoft::Diagnostics::CScenarioDef>(v20, v10);
    v11 = a3;
    v12 = v20[0];
    v13 = Microsoft::Diagnostics::CScenarioDef::Parse(v20[0], a2, v11, *(_BYTE *)(a1 + 104));
    v21 = 0LL;
    v14 = v20[1];
    if ( v20[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v20[1] + 2);
      v14 = v20[1];
      v12 = v20[0];
    }
    std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>::_Reset0(&v21, (__int64)v12, (__int64)v14);
    v16 = (std::_Ref_count_base *)a4[1];
    *(_OWORD *)a4 = v21;
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    if ( v13 == -2017128424 )
    {
      v23 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
      if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v25 = &v23;
        v26 = 16;
        v27 = 0;
        TlgWrite(v17, &unk_1801CFD9F, v18, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      result = 1LL;
    }
    else if ( v13 == 1 )
    {
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      result = 1LL;
    }
    else if ( v13 >= 0 )
    {
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)v13);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      result = (unsigned int)v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x273,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           (const char *)v15);
  }
  return result;
}

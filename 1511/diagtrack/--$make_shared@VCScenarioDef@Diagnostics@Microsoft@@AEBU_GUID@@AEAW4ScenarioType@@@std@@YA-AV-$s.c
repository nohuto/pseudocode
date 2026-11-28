/*
 * XREFs of ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAW4ScenarioType@@@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAW4ScenarioType@@@Z @ 0x18005CB84
 * Callers:
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C824 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 * Callees:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x18005CCE0 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CScenarioDef,_GUID const &,enum ScenarioType &>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3)
{
  _DWORD *v5; // rbx
  __int64 v6; // r8

  v5 = operator new(0x208uLL);
  if ( v5 )
  {
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDef>::`vftable';
    if ( v5 != (_DWORD *)-16LL )
    {
      LOBYTE(v6) = *a3;
      Microsoft::Diagnostics::CScenarioDef::CScenarioDef(v5 + 4, &GUID_NULL, v6);
    }
  }
  else
  {
    v5 = 0LL;
  }
  a1[1] = v5;
  *a1 = v5 + 4;
  return a1;
}

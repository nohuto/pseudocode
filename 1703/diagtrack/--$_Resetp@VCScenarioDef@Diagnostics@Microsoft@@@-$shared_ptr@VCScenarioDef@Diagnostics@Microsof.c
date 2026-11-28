/*
 * XREFs of ??$_Resetp@VCScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVCScenarioDef@Diagnostics@Microsoft@@@Z @ 0x18011E950
 * Callers:
 *     ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18011F6B0 (-LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::CScenarioDef>::_Resetp<Microsoft::Diagnostics::CScenarioDef>(
        _QWORD *a1,
        void (__fastcall ***a2)(_QWORD, __int64))
{
  _DWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx

  try
  {
    v4 = operator new(0x18uLL);
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count<Microsoft::Diagnostics::CScenarioDef>::`vftable';
    *((_QWORD *)v4 + 2) = a2;
    v5 = (std::_Ref_count_base *)a1[1];
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    a1[1] = v4;
    *a1 = a2;
  }
  catch ( ... )
  {
    if ( a2 )
      (**a2)(a2, 1LL);
    throw;
  }
}

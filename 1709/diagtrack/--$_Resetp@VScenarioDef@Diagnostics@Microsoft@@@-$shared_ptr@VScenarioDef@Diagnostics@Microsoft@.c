/*
 * XREFs of ??$_Resetp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@@Z @ 0x1800E140C
 * Callers:
 *     ?LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E1E60 (-LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Resetp<Microsoft::Diagnostics::ScenarioDef>(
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
    *(_QWORD *)v4 = &std::_Ref_count<Microsoft::Diagnostics::ScenarioDef>::`vftable';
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

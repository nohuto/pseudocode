/*
 * XREFs of ??$_Resetp@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@AEAAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@1@@Z @ 0x18005CF74
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x18005CCE0 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>::_Resetp<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rdx
  _DWORD *v6; // rbx
  std::_Ref_count_base *v7; // rcx

  try
  {
    v4 = operator new(0x20uLL);
    v6 = v4;
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count_del<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>::`vftable';
      *((_QWORD *)v4 + 2) = a2;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = (std::_Ref_count_base *)a1[1];
    if ( v7 )
      std::_Ref_count_base::_Decref(v7, v5);
    a1[1] = v6;
    *a1 = a2;
  }
  catch ( ... )
  {
    std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>::operator()(v7, a2);
    throw;
  }
}

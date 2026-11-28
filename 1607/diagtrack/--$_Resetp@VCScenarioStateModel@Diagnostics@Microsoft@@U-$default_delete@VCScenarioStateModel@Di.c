/*
 * XREFs of ??$_Resetp@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@AEAAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@1@@Z @ 0x1800D1B34
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x1800D1CEC (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18009B658 (-_Reset0@-$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>::_Resetp<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>(
        _QWORD *a1,
        Microsoft::Diagnostics::CScenarioStateModel *a2)
{
  _DWORD *v4; // rax

  try
  {
    v4 = operator new(0x18uLL);
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_del<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>::`vftable';
    *((_QWORD *)v4 + 2) = a2;
    std::_Ptr_base<Microsoft::Diagnostics::CTransition>::_Reset0(a1, (__int64)a2, (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
      Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(a2, 1);
    throw;
  }
}

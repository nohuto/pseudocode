/*
 * XREFs of ??1?$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CABA8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$14 @ 0x180094C14 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$14.c)
 * Callees:
 *     ??R?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEBAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@@Z @ 0x1800CAC8C (--R-$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEBAXPEAVCScenarioStateMod.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CScenarioStateModel>::~unique_ptr<Microsoft::Diagnostics::CScenarioStateModel>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>::operator()(a1, *a1);
  return result;
}

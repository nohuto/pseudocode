/*
 * XREFs of ??R?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEBAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@@Z @ 0x1800CAC8C
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x18005CCE0 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 *     _std::shared_ptr_Microsoft::Diagnostics::CScenarioStateModel_::_Resetp_Microsoft::Diagnostics::CScenarioStateModel_std::default_delete_Microsoft::Diagnostics::CScenarioStateModel____::_1_::catch$0 @ 0x180094C26 (_std--shared_ptr_Microsoft--Diagnostics--CScenarioStateModel_--_Resetp_Microsoft--Diagnostics--C.c)
 *     ??1?$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CABA8 (--1-$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U-$default_delete@VCScenarioStateMod.c)
 * Callees:
 *     ??1CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077094 (--1CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::CScenarioStateModel *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::CScenarioStateModel::~CScenarioStateModel(a2);
    operator delete(a2);
  }
}

/*
 * XREFs of ??_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C3124
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800C55F0 (-_Destroy@-$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _std::shared_ptr_Microsoft::Diagnostics::CScenarioStateModel_::_Resetp_Microsoft::Diagnostics::CScenarioStateModel_std::default_delete_Microsoft::Diagnostics::CScenarioStateModel____::_1_::catch$0 @ 0x1800D1B8F (_std--shared_ptr_Microsoft--Diagnostics--CScenarioStateModel_--_Resetp_Microsoft--Diagnostics--C.c)
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x1800D1CEC (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 *     ??1?$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D2100 (--1-$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U-$default_delete@VCScenarioStateMod.c)
 *     ?_Destroy@?$_Ref_count_del@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x1800D7D80 (-_Destroy@-$_Ref_count_del@VCScenarioStateModel@Diagnostics@Microsoft@@U-$default_delete@VCScena.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C2F7C (--1CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CScenarioStateModel *__fastcall Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(
        Microsoft::Diagnostics::CScenarioStateModel *this,
        char a2)
{
  Microsoft::Diagnostics::CScenarioStateModel::~CScenarioStateModel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??1?$CAutoMemPtr@VCDataDeployment@@@@QEAA@XZ @ 0x1801A0CF0
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$2 @ 0x18000A2E4 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$2.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$6 @ 0x18000A330 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$6.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$11 @ 0x18000A38F (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$11.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$12 @ 0x18000A39B (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$12.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$13 @ 0x18000A3A7 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$13.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$14 @ 0x18000A3B3 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$14.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::CRadioAirplaneMode_::_1_::dtor$1 @ 0x1801A0A20 (_SystemSettings--DataModel--CRadioAirplaneMode--CRadioAirplaneMode_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRadioInstance::CRadioInstance_::_1_::dtor$4 @ 0x1801A0B95 (_SystemSettings--DataModel--CRadioInstance--CRadioInstance_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$1 @ 0x1801A0E23 (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$2 @ 0x1801A0E36 (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$3 @ 0x1801A0E42 (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CRadioInstance::_CRadioInstance_::_1_::dtor$4 @ 0x1801A0F20 (_SystemSettings--DataModel--CRadioInstance--_CRadioInstance_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CRadioInstance::_CRadioInstance_::_1_::dtor$5 @ 0x1801A0F33 (_SystemSettings--DataModel--CRadioInstance--_CRadioInstance_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CRadioInstance::_CRadioInstance_::_1_::dtor$6 @ 0x1801A0F3F (_SystemSettings--DataModel--CRadioInstance--_CRadioInstance_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CDataDeployment>::~CAutoMemPtr<CDataDeployment>(__int64 a1)
{
  return CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}

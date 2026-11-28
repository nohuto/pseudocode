/*
 * XREFs of ??1?$CAutoMemPtr@VCDataDeployment@@@@QEAA@XZ @ 0x18012780C
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$2 @ 0x18001665F (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$2.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$6 @ 0x1800166AB (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$6.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$13 @ 0x180016730 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$13.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$14 @ 0x18001673C (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$14.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$15 @ 0x180016748 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$15.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$16 @ 0x180016754 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$16.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::CRadioAirplaneMode_::_1_::dtor$1 @ 0x1801D0A06 (_SystemSettings--DataModel--CRadioAirplaneMode--CRadioAirplaneMode_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRadioInstance::CRadioInstance_::_1_::dtor$4 @ 0x1801D0B93 (_SystemSettings--DataModel--CRadioInstance--CRadioInstance_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$1 @ 0x1801D1051 (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$2 @ 0x1801D1064 (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$3 @ 0x1801D1070 (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CRadioInstance::_CRadioInstance_::_1_::dtor$4 @ 0x1801D1166 (_SystemSettings--DataModel--CRadioInstance--_CRadioInstance_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CRadioInstance::_CRadioInstance_::_1_::dtor$5 @ 0x1801D1179 (_SystemSettings--DataModel--CRadioInstance--_CRadioInstance_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CRadioInstance::_CRadioInstance_::_1_::dtor$6 @ 0x1801D1185 (_SystemSettings--DataModel--CRadioInstance--_CRadioInstance_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CDataDeployment>::~CAutoMemPtr<CDataDeployment>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  return CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}

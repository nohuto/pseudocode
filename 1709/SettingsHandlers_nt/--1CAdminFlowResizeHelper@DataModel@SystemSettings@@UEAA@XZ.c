/*
 * XREFs of ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C35C
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardLayoutSelection::CKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1800205A5 (_SystemSettings--DataModel--CKeyboardLayoutSelection--CKeyboardLayoutSelection_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CKeyboardLayoutSelection::_CKeyboardLayoutSelection_::_1_::dtor$3 @ 0x180020992 (_SystemSettings--DataModel--CKeyboardLayoutSelection--_CKeyboardLayoutSelection_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::_CMbnUnblockPinSetting_::_1_::dtor$1 @ 0x18009C6FB (_SystemSettings--DataModel--CMbnUnblockPinSetting--_CMbnUnblockPinSetting_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CSetDateTimeFlyout::_CSetDateTimeFlyout_::_1_::dtor$1 @ 0x1800D0639 (_SystemSettings--DataModel--CSetDateTimeFlyout--_CSetDateTimeFlyout_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1800D35DC (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_1800D35DC.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::_CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1800D45AE (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--_CLanguageKeyboardLay_ea_1800D45AE.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::~CAdminFlowResizeHelper(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
}

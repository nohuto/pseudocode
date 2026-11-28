/*
 * XREFs of ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B02B8
 * Callers:
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::_CMbnUnblockPinSetting_::_1_::dtor$1 @ 0x1800B0657 (_SystemSettings--DataModel--CMbnUnblockPinSetting--_CMbnUnblockPinSetting_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CSetDateTimeFlyout::_CSetDateTimeFlyout_::_1_::dtor$1 @ 0x1800F2731 (_SystemSettings--DataModel--CSetDateTimeFlyout--_CSetDateTimeFlyout_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1800F5900 (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_1800F5900.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::_CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1800F6903 (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--_CLanguageKeyboardLay_ea_1800F6903.c)
 *     _SystemSettings::DataModel::CJoinCloudDomain::CJoinCloudDomain_::_1_::dtor$1 @ 0x1801C2244 (_SystemSettings--DataModel--CJoinCloudDomain--CJoinCloudDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinDomain::CJoinDomain_::_1_::dtor$1 @ 0x1801C231C (_SystemSettings--DataModel--CJoinDomain--CJoinDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLeaveDomain::CLeaveDomain_::_1_::dtor$1 @ 0x1801C23F4 (_SystemSettings--DataModel--CLeaveDomain--CLeaveDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPCSystemRenamePC::CPCSystemRenamePC_::_1_::dtor$1 @ 0x1801C26C4 (_SystemSettings--DataModel--CPCSystemRenamePC--CPCSystemRenamePC_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinCloudDomain::_CJoinCloudDomain_::_1_::dtor$1 @ 0x1801C297D (_SystemSettings--DataModel--CJoinCloudDomain--_CJoinCloudDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinDomain::_CJoinDomain_::_1_::dtor$1 @ 0x1801C2A41 (_SystemSettings--DataModel--CJoinDomain--_CJoinDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLeaveDomain::_CLeaveDomain_::_1_::dtor$1 @ 0x1801C2B05 (_SystemSettings--DataModel--CLeaveDomain--_CLeaveDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPCSystemRenamePC::_CPCSystemRenamePC_::_1_::dtor$1 @ 0x1801C2D9D (_SystemSettings--DataModel--CPCSystemRenamePC--_CPCSystemRenamePC_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::~CAdminFlowResizeHelper(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
}

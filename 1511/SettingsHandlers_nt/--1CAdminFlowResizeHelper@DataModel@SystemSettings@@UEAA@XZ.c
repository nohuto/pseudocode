/*
 * XREFs of ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18007B420
 * Callers:
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::_CMbnUnblockPinSetting_::_1_::dtor$1 @ 0x18007B6F1 (_SystemSettings--DataModel--CMbnUnblockPinSetting--_CMbnUnblockPinSetting_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1800F937F (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_1800F937F.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::_CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1800FAB7A (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--_CLanguageKeyboardLay_ea_1800FAB7A.c)
 *     _SystemSettings::DataModel::CJoinCloudDomain::CJoinCloudDomain_::_1_::dtor$1 @ 0x180197B32 (_SystemSettings--DataModel--CJoinCloudDomain--CJoinCloudDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinDomain::CJoinDomain_::_1_::dtor$1 @ 0x180197BFA (_SystemSettings--DataModel--CJoinDomain--CJoinDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLeaveDomain::CLeaveDomain_::_1_::dtor$1 @ 0x180197CC2 (_SystemSettings--DataModel--CLeaveDomain--CLeaveDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPCSystemRenamePC::CPCSystemRenamePC_::_1_::dtor$1 @ 0x180197F52 (_SystemSettings--DataModel--CPCSystemRenamePC--CPCSystemRenamePC_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinCloudDomain::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801982FD (_SystemSettings--DataModel--CJoinCloudDomain--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinDomain::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801983CD (_SystemSettings--DataModel--CJoinDomain--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLeaveDomain::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18019849D (_SystemSettings--DataModel--CLeaveDomain--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPCSystemRenamePC::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18019862D (_SystemSettings--DataModel--CPCSystemRenamePC--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAddDomainAccount::CAddDomainAccount_::_1_::dtor$1 @ 0x1801D3043 (_SystemSettings--DataModel--CAddDomainAccount--CAddDomainAccount_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CChangeUserType::CChangeUserType_::_1_::dtor$2 @ 0x1801D3389 (_SystemSettings--DataModel--CChangeUserType--CChangeUserType_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRemoveUser::CRemoveUser_::_1_::dtor$2 @ 0x1801D3BAD (_SystemSettings--DataModel--CRemoveUser--CRemoveUser_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAddDomainAccount::_CAddDomainAccount_::_1_::dtor$1 @ 0x1801D4914 (_SystemSettings--DataModel--CAddDomainAccount--_CAddDomainAccount_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CChangeUserType::_CChangeUserType_::_1_::dtor$2 @ 0x1801D49D8 (_SystemSettings--DataModel--CChangeUserType--_CChangeUserType_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRemoveUser::_CRemoveUser_::_1_::dtor$2 @ 0x1801D4CFC (_SystemSettings--DataModel--CRemoveUser--_CRemoveUser_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAddExclusion::CAddExclusion_::_1_::dtor$1 @ 0x1801FBBDE (_SystemSettings--DataModel--CAddExclusion--CAddExclusion_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveExclusion::CRemoveExclusion_::_1_::dtor$2 @ 0x1801FBF14 (_SystemSettings--DataModel--CRemoveExclusion--CRemoveExclusion_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRemoveExclusion::_CRemoveExclusion_::_1_::dtor$2 @ 0x1801FC15B (_SystemSettings--DataModel--CRemoveExclusion--_CRemoveExclusion_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAddExclusion::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801FC2DD (_SystemSettings--DataModel--CAddExclusion--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::~CAdminFlowResizeHelper(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
}

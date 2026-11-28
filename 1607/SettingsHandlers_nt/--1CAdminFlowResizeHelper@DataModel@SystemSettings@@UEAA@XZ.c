/*
 * XREFs of ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C478
 * Callers:
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::_CMbnUnblockPinSetting_::_1_::dtor$1 @ 0x18009C813 (_SystemSettings--DataModel--CMbnUnblockPinSetting--_CMbnUnblockPinSetting_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x180100889 (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_180100889.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::_CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1801022DC (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--_CLanguageKeyboardLay_ea_1801022DC.c)
 *     _SystemSettings::DataModel::CJoinCloudDomain::CJoinCloudDomain_::_1_::dtor$1 @ 0x1801C8804 (_SystemSettings--DataModel--CJoinCloudDomain--CJoinCloudDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinDomain::CJoinDomain_::_1_::dtor$1 @ 0x1801C88E4 (_SystemSettings--DataModel--CJoinDomain--CJoinDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLeaveDomain::CLeaveDomain_::_1_::dtor$1 @ 0x1801C89C4 (_SystemSettings--DataModel--CLeaveDomain--CLeaveDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPCSystemRenamePC::CPCSystemRenamePC_::_1_::dtor$1 @ 0x1801C8CAC (_SystemSettings--DataModel--CPCSystemRenamePC--CPCSystemRenamePC_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinCloudDomain::_CJoinCloudDomain_::_1_::dtor$1 @ 0x1801C8DCD (_SystemSettings--DataModel--CJoinCloudDomain--_CJoinCloudDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinDomain::_CJoinDomain_::_1_::dtor$1 @ 0x1801C8E8D (_SystemSettings--DataModel--CJoinDomain--_CJoinDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLeaveDomain::_CLeaveDomain_::_1_::dtor$1 @ 0x1801C8F4D (_SystemSettings--DataModel--CLeaveDomain--_CLeaveDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPCSystemRenamePC::_CPCSystemRenamePC_::_1_::dtor$1 @ 0x1801C91C9 (_SystemSettings--DataModel--CPCSystemRenamePC--_CPCSystemRenamePC_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAddDomainAccount::CAddDomainAccount_::_1_::dtor$1 @ 0x1801FE1F5 (_SystemSettings--DataModel--CAddDomainAccount--CAddDomainAccount_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CChangeUserType::CChangeUserType_::_1_::dtor$2 @ 0x1801FE5FF (_SystemSettings--DataModel--CChangeUserType--CChangeUserType_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRemoveUser::CRemoveUser_::_1_::dtor$2 @ 0x1801FF0EF (_SystemSettings--DataModel--CRemoveUser--CRemoveUser_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAddDomainAccount::_CAddDomainAccount_::_1_::dtor$1 @ 0x180200416 (_SystemSettings--DataModel--CAddDomainAccount--_CAddDomainAccount_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CChangeUserType::_CChangeUserType_::_1_::dtor$2 @ 0x1802004EE (_SystemSettings--DataModel--CChangeUserType--_CChangeUserType_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRemoveUser::_CRemoveUser_::_1_::dtor$2 @ 0x180200916 (_SystemSettings--DataModel--CRemoveUser--_CRemoveUser_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAddExclusion::CAddExclusion_::_1_::dtor$1 @ 0x18023329C (_SystemSettings--DataModel--CAddExclusion--CAddExclusion_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveExclusion::CRemoveExclusion_::_1_::dtor$2 @ 0x180233616 (_SystemSettings--DataModel--CRemoveExclusion--CRemoveExclusion_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAddExclusion::_CAddExclusion_::_1_::dtor$1 @ 0x180233739 (_SystemSettings--DataModel--CAddExclusion--_CAddExclusion_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveExclusion::_CRemoveExclusion_::_1_::dtor$2 @ 0x180233945 (_SystemSettings--DataModel--CRemoveExclusion--_CRemoveExclusion_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::~CAdminFlowResizeHelper(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
}

/*
 * XREFs of ??1?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801FFE9C
 * Callers:
 *     _SystemSettings::DataModel::CChangeMoreUserSettings::CChangeMoreUserSettings_::_1_::dtor$0 @ 0x1801FE3D0 (_SystemSettings--DataModel--CChangeMoreUserSettings--CChangeMoreUserSettings_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangePassword::CChangePassword_::_1_::dtor$0 @ 0x1801FE4C1 (_SystemSettings--DataModel--CChangePassword--CChangePassword_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::CConnectMSAccount_::_1_::dtor$0 @ 0x1801FE771 (_SystemSettings--DataModel--CConnectMSAccount--CConnectMSAccount_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CResolveMSAccountError::CResolveMSAccountError_::_1_::dtor$0 @ 0x1801FF243 (_SystemSettings--DataModel--CResolveMSAccountError--CResolveMSAccountError_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CResolveMSAccountError::_CResolveMSAccountError_::_1_::dtor$0 @ 0x1802009E6 (_SystemSettings--DataModel--CResolveMSAccountError--_CResolveMSAccountError_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangeMoreUserSettings::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180201D59 (_SystemSettings--DataModel--CChangeMoreUserSettings--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangePassword::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180201E09 (_SystemSettings--DataModel--CChangePassword--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180201FB9 (_SystemSettings--DataModel--CConnectMSAccount--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::~FlightReadySetting<SystemSettings::DataModel::CActionSetting>(
        SystemSettings::DataModel::CActionSetting *a1)
{
  SystemSettings::DataModel::CActionSetting::~CActionSetting(a1);
}

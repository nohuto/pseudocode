/*
 * XREFs of ??1?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D43BC
 * Callers:
 *     _SystemSettings::DataModel::CChangeMoreUserSettings::CChangeMoreUserSettings_::_1_::dtor$0 @ 0x1801D3186 (_SystemSettings--DataModel--CChangeMoreUserSettings--CChangeMoreUserSettings_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangePassword::CChangePassword_::_1_::dtor$0 @ 0x1801D325F (_SystemSettings--DataModel--CChangePassword--CChangePassword_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::CConnectMSAccount_::_1_::dtor$0 @ 0x1801D34CF (_SystemSettings--DataModel--CConnectMSAccount--CConnectMSAccount_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CResolveMSAccountError::CResolveMSAccountError_::_1_::dtor$0 @ 0x1801D3CED (_SystemSettings--DataModel--CResolveMSAccountError--CResolveMSAccountError_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CResolveMSAccountError::_CResolveMSAccountError_::_1_::dtor$0 @ 0x1801D4DC8 (_SystemSettings--DataModel--CResolveMSAccountError--_CResolveMSAccountError_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangeMoreUserSettings::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801D62B3 (_SystemSettings--DataModel--CChangeMoreUserSettings--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangePassword::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801D6353 (_SystemSettings--DataModel--CChangePassword--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801D64F3 (_SystemSettings--DataModel--CConnectMSAccount--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::~FlightReadySetting<SystemSettings::DataModel::CActionSetting>(
        SystemSettings::DataModel::CActionSetting *a1)
{
  SystemSettings::DataModel::CActionSetting::~CActionSetting(a1);
}

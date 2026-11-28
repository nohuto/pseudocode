/*
 * XREFs of ??1BSTRRef@@QEAA@XZ @ 0x18017FBD8
 * Callers:
 *     ?CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEBG_NPEAPEAV123@@Z @ 0x18008D4A4 (-CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEB.c)
 *     _SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::CreateInstance_::_1_::dtor$3 @ 0x18008D92A (_SystemSettings--DataModel--CConnectionNetworkProfileItemSetting--CreateInstance_--_1_--dtor$3.c)
 *     ?DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008EC60 (-DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     _SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::DoGenericAsyncWork_::_1_::dtor$2 @ 0x18008F0F9 (_SystemSettings--DataModel--CConnectionShareNetworkProfileSetting--DoGenericAsyncWo_ea_18008F0F9.c)
 *     _SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::DoGenericAsyncWork_::_1_::dtor$3 @ 0x18008F105 (_SystemSettings--DataModel--CConnectionShareNetworkProfileSetting--DoGenericAsyncWo_ea_18008F105.c)
 *     _SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::DoGenericAsyncWork_::_1_::dtor$4 @ 0x18008F111 (_SystemSettings--DataModel--CConnectionShareNetworkProfileSetting--DoGenericAsyncWo_ea_18008F111.c)
 *     ?ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18008FD40 (-ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     _SystemSettings::DataModel::CWifiProfileHelper::ForgetProfile_::_1_::dtor$4 @ 0x18009025D (_SystemSettings--DataModel--CWifiProfileHelper--ForgetProfile_--_1_--dtor$4.c)
 *     ?GetProperty@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180092220 (-GetProperty@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::GetProperty_::_1_::dtor$2 @ 0x180092551 (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--GetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::GetProperty_::_1_::dtor$3 @ 0x18009255D (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--GetProperty_--_1_--dtor$3.c)
 *     ?HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180093248 (-HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::HandleFBAuthResponse_::_1_::dtor$4 @ 0x1800934BA (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--HandleFBAuthResponse_--_1_--dtor$4.c)
 *     ?HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSenseNotificationType@23@@Z @ 0x180093720 (-HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSe.c)
 *     _SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::HandleNotification_::_1_::dtor$0 @ 0x180093807 (_SystemSettings--DataModel--CConnectionNetworkProfileItemSetting--HandleNotification_--_1_--dtor.c)
 *     ?Invoke@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180094950 (-Invoke@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::Invoke_::_1_::dtor$0 @ 0x180094C4C (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--Invoke_--_1_--dtor$0.c)
 *     ?get_Id@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18009C820 (-get_Id@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::get_Id_::_1_::dtor$2 @ 0x18009CAEE (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--get_Id_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$3 @ 0x1801818E8 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1801818E8.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$4 @ 0x1801818F4 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1801818F4.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$6 @ 0x18018190C (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18018190C.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID_::_1_::dtor$3 @ 0x180187567 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--PopulateEnrollmentID_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall BSTRRef::~BSTRRef(OLECHAR **this)
{
  OLECHAR *v1; // rcx

  v1 = *this;
  if ( v1 )
    SysFreeString(v1);
}

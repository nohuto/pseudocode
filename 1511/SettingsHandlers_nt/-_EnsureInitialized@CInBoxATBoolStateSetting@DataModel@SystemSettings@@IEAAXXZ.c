/*
 * XREFs of ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180037AFC
 * Callers:
 *     ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180036F30 (-GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsEnabled@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180037D00 (-get_IsEnabled@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180037D40 (-get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AEEE4 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 217) )
  {
    v2 = *((_QWORD *)this + 8);
    *((_BYTE *)this + 216) = *(_BYTE *)(v2 + 16);
    *((_BYTE *)this + 217) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(v2 + 24));
  }
}

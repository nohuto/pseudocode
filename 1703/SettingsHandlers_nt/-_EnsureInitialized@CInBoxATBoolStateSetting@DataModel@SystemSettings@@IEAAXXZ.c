/*
 * XREFs of ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800812D4
 * Callers:
 *     ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180080F10 (-GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180081440 (-get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 233) )
  {
    v2 = *((_QWORD *)this + 10);
    *((_BYTE *)this + 232) = *(_BYTE *)(v2 + 16);
    *((_BYTE *)this + 233) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(*(void **)(v2 + 24));
  }
}

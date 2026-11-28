/*
 * XREFs of ?_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007E3C4
 * Callers:
 *     ?GetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18007D870 (-GetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?get_IsUpdating@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007FF50 (-get_IsUpdating@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::_EnsureInitialized(
        SystemSettings::DataModel::CNarratorDwordRangeSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 236) )
  {
    v2 = *((_QWORD *)this + 10);
    *((_DWORD *)this + 58) = *(_DWORD *)(v2 + 24);
    *((_BYTE *)this + 236) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(*(void **)(v2 + 56));
  }
}

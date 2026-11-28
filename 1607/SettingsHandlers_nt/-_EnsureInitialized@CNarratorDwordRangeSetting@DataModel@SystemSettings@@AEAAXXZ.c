/*
 * XREFs of ?_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18006A8FC
 * Callers:
 *     ?GetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180069C90 (-GetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?get_IsUpdating@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006B600 (-get_IsUpdating@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006A318 (-Register@-$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@.c)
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
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::Register(
      *(char **)(v2 + 56),
      (__int64)this + 200);
  }
}

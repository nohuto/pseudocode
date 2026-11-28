/*
 * XREFs of ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C4730
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180075F8C (-GetInitResultWait@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800C50B8 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180261D20 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  __int64 v2; // rcx
  int v3; // ebx

  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    CoIncrementMTAUsage(this + 32);
    if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::GetInitResultWait((__int64)(this + 33)) >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        (SystemSettings::StorageSenseHandlers::CAppListHelper *)(this + 33),
        *((const unsigned __int16 **)this[10] + 2));
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(this + 33, 2LL, 1LL);
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}

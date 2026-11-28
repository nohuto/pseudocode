/*
 * XREFs of ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D62E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180075F8C (-GetInitResultWait@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataMode.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800C50B8 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180179470 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1801D7C88 (-SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180261D20 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CUserTileAppList *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  const unsigned __int16 *v4; // rdx

  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 25));
    *((_DWORD *)this + 54) = 0;
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 28);
    if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::GetInitResultWait((__int64)this + 232) >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        (SystemSettings::DataModel::CUserTileAppList *)((char *)this + 232),
        L"Windows.Protocol");
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetExtensionCategory(
        (SystemSettings::DataModel::CUserTileAppList *)((char *)this + 232),
        v4);
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems((char *)this + 232, 2LL, 1LL);
      WinSqmSetDWORD(0LL, 8850LL, *((unsigned int *)this + 54));
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}

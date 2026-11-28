/*
 * XREFs of ?DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801EB680
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x180217674 (-EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180217D58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::DoGenericAsyncWork(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this)
{
  __int64 v1; // rbx
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v3; // rax

  v1 = ((unsigned __int64)this + 232) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateAvailableApps(Instance, v1);
  v3 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::NotifyAvailableAppsLoadStateChange(v3, 0);
}

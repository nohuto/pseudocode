/*
 * XREFs of ?GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x18023EC00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::GetSettingsCollection(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *, __int64))(*(_QWORD *)this + 200LL))(
    this,
    a2);
  (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *, SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}

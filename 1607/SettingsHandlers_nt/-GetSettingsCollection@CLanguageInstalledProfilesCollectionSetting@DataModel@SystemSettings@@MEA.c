/*
 * XREFs of ?GetSettingsCollection@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180108050
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 272LL))(
    this,
    this & -(__int64)(this != 64));
  return 0LL;
}

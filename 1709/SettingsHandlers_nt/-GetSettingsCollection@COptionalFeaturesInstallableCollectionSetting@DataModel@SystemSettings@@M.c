/*
 * XREFs of ?GetSettingsCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18017F160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 272LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  return 0LL;
}

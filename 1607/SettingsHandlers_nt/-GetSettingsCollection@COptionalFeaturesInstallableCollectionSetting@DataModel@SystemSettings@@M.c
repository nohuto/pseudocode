/*
 * XREFs of ?GetSettingsCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1801EE3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 272LL))(
    this,
    this & -(__int64)(this != 32));
  return 0LL;
}

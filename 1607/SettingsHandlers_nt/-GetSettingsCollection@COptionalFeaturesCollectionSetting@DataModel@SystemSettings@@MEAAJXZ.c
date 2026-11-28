/*
 * XREFs of ?GetSettingsCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1801EE360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  if ( !*(_DWORD *)(this + 232) )
    (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 192LL))(
      this,
      this & -(__int64)(this != 32));
  return 0LL;
}

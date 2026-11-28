/*
 * XREFs of ?GetSettingsCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1801A2B90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  if ( !*(_DWORD *)(this + 248) )
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
      this,
      this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  return 0LL;
}

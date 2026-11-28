/*
 * XREFs of ?GetSettingsCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C31A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  if ( !*(_DWORD *)(this + 216) )
    (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 192LL))(
      this,
      this & -(__int64)(this != 32));
  return 0LL;
}

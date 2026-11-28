/*
 * XREFs of ?GetSettingsCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1801CA080
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 272LL))(
    this,
    this & -(__int64)(this != 32));
  return 0LL;
}

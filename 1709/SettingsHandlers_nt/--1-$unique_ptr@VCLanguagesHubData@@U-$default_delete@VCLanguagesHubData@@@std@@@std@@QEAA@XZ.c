/*
 * XREFs of ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ @ 0x1800B9EC4
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BAE10 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection_::_1_::dtor$0 @ 0x1800BAFA1 (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--GetSettingsCollection_-.c)
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke_::_1_::dtor$1 @ 0x1800BB844 (_SystemSettings--DataModel--CKeyboardInstalledProfilesSetting--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1800BA20C (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<CLanguagesHubData>::~unique_ptr<CLanguagesHubData>(
        CLanguagesHubData **a1,
        unsigned int a2)
{
  CLanguagesHubData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CLanguagesHubData::`scalar deleting destructor'(v2, a2);
  return result;
}

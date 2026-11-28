/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801077A0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040D10 (-GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040D20 (-GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040D30 (-GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageSpellCheckerOptionSetting", 0x3Bu, a2);
}

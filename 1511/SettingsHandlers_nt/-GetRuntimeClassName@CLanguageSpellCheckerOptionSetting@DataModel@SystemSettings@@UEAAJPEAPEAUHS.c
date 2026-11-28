/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180100010
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015190 (-GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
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

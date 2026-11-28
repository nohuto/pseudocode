/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103870
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F900 (-GetRuntimeClassName@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F910 (-GetRuntimeClassName@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F920 (-GetRuntimeClassName@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_DefaultInputMode", 0x36u, a2);
}

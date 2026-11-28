/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160340
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041EC0 (-GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041ED0 (-GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041EE0 (-GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_ModeChangeKey", 0x33u, a2);
}

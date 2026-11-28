/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801602E0
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041E30 (-GetRuntimeClassName@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041E40 (-GetRuntimeClassName@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041E50 (-GetRuntimeClassName@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_IsAssociatedPhraseEnabled", 0x3Fu, a2);
}

/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801038B0
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F960 (-GetRuntimeClassName@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F970 (-GetRuntimeClassName@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F980 (-GetRuntimeClassName@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_IsBeepFeedbackEnabled", 0x3Bu, a2);
}

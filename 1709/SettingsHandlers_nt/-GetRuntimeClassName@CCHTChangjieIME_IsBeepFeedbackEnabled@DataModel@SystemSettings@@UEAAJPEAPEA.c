/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801037F0
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F840 (-GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F850 (-GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F860 (-GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_IsBeepFeedbackEnabled", 0x3Eu, a2);
}

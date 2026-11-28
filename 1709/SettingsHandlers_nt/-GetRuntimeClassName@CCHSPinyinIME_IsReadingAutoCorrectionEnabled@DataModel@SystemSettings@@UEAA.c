/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103070
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003ECD0 (-GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@WBA@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003ECE0 (-GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@WBI@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003ECF0 (-GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@WCA@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsReadingAutoCorrectionEnabled",
           0x45u,
           a2);
}

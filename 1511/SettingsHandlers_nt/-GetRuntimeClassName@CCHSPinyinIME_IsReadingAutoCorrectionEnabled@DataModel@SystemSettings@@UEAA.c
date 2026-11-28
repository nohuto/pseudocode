/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801419E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015460 (-GetRuntimeClassName@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@WBA@.c)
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

/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103010
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EC40 (-GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WBA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EC50 (-GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WBI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EC60 (-GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WCA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled",
           0x46u,
           a2);
}

/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FB80
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041320 (-GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041330 (-GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041340 (-GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_CharacterSet::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_CharacterSet *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_CharacterSet", 0x33u, a2);
}

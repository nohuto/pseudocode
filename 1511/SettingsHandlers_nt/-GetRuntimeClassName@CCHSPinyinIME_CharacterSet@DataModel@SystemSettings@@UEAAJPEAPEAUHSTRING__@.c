/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801418E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800153E0 (-GetRuntimeClassName@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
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

/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146140
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800428B0 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800428C0 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800428D0 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsPeopleNameEnabled", 0x3Au, a2);
}

/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103050
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003ECA0 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003ECB0 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003ECC0 (-GetRuntimeClassName@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsPeopleNameTipEnabled", 0x3Du, a2);
}

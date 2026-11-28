/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801029B0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E2B0 (-GetRuntimeClassName@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E2C0 (-GetRuntimeClassName@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E2D0 (-GetRuntimeClassName@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_AppearanceLink", 0x35u, a2);
}

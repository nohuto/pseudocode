/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145F60
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800425E0 (-GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800425F0 (-GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042600 (-GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_FloatingIconTime", 0x37u, a2);
}

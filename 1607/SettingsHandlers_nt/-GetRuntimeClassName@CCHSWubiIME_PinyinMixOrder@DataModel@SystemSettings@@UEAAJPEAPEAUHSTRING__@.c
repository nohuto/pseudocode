/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801600E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041B30 (-GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041B40 (-GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041B50 (-GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_PinyinMixOrder", 0x33u, a2);
}

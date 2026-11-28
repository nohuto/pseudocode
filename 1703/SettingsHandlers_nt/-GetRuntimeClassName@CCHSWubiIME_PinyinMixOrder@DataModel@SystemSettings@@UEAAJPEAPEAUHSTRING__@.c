/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801467C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043270 (-GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043280 (-GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043290 (-GetRuntimeClassName@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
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

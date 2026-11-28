/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145B80
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042010 (-GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042020 (-GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042030 (-GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DefaultMode::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DefaultMode *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DefaultMode", 0x32u, a2);
}

/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FBA0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041350 (-GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041360 (-GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041370 (-GetRuntimeClassName@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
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

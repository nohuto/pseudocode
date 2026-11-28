/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FC80
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800414A0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800414B0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800414C0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPBuildIn", 0x32u, a2);
}

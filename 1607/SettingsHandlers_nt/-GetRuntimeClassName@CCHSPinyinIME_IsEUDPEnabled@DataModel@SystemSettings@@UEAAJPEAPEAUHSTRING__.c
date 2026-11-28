/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FE60
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041770 (-GetRuntimeClassName@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041780 (-GetRuntimeClassName@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041790 (-GetRuntimeClassName@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsEUDPEnabled", 0x34u, a2);
}

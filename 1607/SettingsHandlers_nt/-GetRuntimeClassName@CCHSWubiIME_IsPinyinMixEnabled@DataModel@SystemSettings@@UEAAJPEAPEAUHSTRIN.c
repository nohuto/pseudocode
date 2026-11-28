/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160020
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041A10 (-GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041A20 (-GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041A30 (-GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsPinyinMixEnabled", 0x37u, a2);
}

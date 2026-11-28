/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801466C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800430F0 (-GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043100 (-GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043110 (-GetRuntimeClassName@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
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

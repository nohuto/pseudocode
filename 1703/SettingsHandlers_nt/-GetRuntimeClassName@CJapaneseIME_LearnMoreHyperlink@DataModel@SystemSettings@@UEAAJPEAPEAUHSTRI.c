/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146B20
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043780 (-GetRuntimeClassName@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043790 (-GetRuntimeClassName@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800437A0 (-GetRuntimeClassName@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_LearnMoreHyperlink", 0x38u, a2);
}

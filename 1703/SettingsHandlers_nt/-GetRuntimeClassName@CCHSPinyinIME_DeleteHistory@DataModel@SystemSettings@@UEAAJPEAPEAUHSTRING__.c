/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145BA0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042040 (-GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042050 (-GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042060 (-GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DeleteHistory", 0x34u, a2);
}

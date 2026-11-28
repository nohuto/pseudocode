/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141920
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015400 (-GetRuntimeClassName@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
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

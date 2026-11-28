/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FF20
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041890 (-GetRuntimeClassName@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800418A0 (-GetRuntimeClassName@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800418B0 (-GetRuntimeClassName@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_RestoreDefault", 0x35u, a2);
}

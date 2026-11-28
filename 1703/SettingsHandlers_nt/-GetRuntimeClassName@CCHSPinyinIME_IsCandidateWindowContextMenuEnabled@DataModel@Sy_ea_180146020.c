/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146020
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042700 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042710 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@Sy_ea_180042710.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042720 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@Sy_ea_180042720.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsCandidateWindowContextMenuEnabled",
           0x4Au,
           a2);
}

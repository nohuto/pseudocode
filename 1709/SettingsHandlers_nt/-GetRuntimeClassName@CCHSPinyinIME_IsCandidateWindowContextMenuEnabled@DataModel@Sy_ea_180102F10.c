/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102F10
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EAC0 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EAD0 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@Sy_ea_18003EAD0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EAE0 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@Sy_ea_18003EAE0.c)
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

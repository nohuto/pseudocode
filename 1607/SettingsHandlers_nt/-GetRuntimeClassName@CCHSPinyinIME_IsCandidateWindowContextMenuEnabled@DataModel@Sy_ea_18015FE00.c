/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FE00
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800416E0 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800416F0 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@Sy_ea_1800416F0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041700 (-GetRuntimeClassName@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@Sy_ea_180041700.c)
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

/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141940
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015410 (-GetRuntimeClassName@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_FloatingIconTime", 0x37u, a2);
}

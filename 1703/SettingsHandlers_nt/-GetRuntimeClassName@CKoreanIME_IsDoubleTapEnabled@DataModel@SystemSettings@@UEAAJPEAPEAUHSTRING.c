/*
 * XREFs of ?GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146C00
 * Callers:
 *     ?GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800438D0 (-GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800438E0 (-GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800438F0 (-GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CKoreanIME_IsDoubleTapEnabled", 0x36u, a2);
}

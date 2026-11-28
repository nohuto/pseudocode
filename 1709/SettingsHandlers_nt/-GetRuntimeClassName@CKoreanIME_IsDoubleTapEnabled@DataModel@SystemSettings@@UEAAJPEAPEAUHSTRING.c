/*
 * XREFs of ?GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103AB0
 * Callers:
 *     ?GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FC60 (-GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FC70 (-GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003FC80 (-GetRuntimeClassName@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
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

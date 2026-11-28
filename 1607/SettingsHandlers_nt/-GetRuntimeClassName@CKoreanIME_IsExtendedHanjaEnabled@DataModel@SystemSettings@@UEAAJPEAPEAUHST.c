/*
 * XREFs of ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160520
 * Callers:
 *     ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042190 (-GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800421A0 (-GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800421B0 (-GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CKoreanIME_IsExtendedHanjaEnabled", 0x3Au, a2);
}

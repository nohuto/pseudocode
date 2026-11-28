/*
 * XREFs of ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146C20
 * Callers:
 *     ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043900 (-GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043910 (-GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043920 (-GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAU.c)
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

/*
 * XREFs of ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141EE0
 * Callers:
 *     ?GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800156E0 (-GetRuntimeClassName@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAU.c)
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

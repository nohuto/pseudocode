/*
 * XREFs of ?GetRuntimeClassName@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141EA0
 * Callers:
 *     ?GetRuntimeClassName@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800156C0 (-GetRuntimeClassName@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::GetRuntimeClassName(
        SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CKoreanIME_HardwareKeyboardType", 0x38u, a2);
}

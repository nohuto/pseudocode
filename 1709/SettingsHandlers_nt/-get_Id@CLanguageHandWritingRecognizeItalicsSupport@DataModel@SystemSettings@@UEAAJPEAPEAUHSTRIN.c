/*
 * XREFs of ?get_Id@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DA5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::get_Id(
        SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_18030E2C0, 0x34u, a2);
}

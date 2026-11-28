/*
 * XREFs of ?get_Description@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019AD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CRadioInstance::get_Description(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[30], a2);
}

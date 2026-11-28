/*
 * XREFs of ?get_Description@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800900A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::get_Description(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[34], a2);
}

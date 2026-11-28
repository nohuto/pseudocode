/*
 * XREFs of ?GetValueString@CNonDBLabeledStringSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A5930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::GetValueString(
        const WCHAR **this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(this[33], (unsigned __int16 *)a2, a3);
}

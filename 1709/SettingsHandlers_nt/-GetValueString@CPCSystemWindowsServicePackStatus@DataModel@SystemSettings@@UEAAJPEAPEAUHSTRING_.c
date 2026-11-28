/*
 * XREFs of ?GetValueString@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180088D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ @ 0x18008A6A8 (-_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::GetValueString(
        HSTRING *this,
        HSTRING *a2)
{
  SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::_Initialize((SystemSettings::DataModel::CPCSystemWindowsServicePackStatus *)this);
  return WindowsDuplicateString(this[27], a2);
}

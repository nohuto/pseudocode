/*
 * XREFs of ?get_IsApplicable@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008CDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ @ 0x18008BA6C (-_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::get_IsApplicable(
        HSTRING *this,
        bool *a2)
{
  SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::_Initialize(this);
  *a2 = WindowsGetStringLen(this[25]) > 1;
  return 0LL;
}

/*
 * XREFs of ?get_Description@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180234DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRemoveExclusion::get_Description(
        SystemSettings::DataModel::CRemoveExclusion *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)L"SystemSettings_Remove", a2, a3);
}

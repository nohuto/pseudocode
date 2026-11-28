/*
 * XREFs of ?GetValueString@CPCSystemSystemTypeStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CE2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall SystemSettings::DataModel::CPCSystemSystemTypeStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemSystemTypeStatus *this,
        HSTRING *a2)
{
  return SystemSettings::DataModel::CPCSystemSystemTypeStatus::_PopulateOSInfo(this, a2);
}

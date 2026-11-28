/*
 * XREFs of ?GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180088CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall SystemSettings::DataModel::CPCSystemPenAndTouchStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemPenAndTouchStatus *this,
        HSTRING *a2)
{
  return SystemSettings::DataModel::CPCSystemPenAndTouchStatus::_PopulateTabletInfo(this, a2);
}

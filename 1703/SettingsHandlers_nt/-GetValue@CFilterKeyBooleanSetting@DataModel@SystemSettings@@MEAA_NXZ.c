/*
 * XREFs of ?GetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18007AC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::GetValue(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this)
{
  return (*(_DWORD *)(*((_QWORD *)this + 10) + 36LL) & dword_180403CB4) != 0;
}

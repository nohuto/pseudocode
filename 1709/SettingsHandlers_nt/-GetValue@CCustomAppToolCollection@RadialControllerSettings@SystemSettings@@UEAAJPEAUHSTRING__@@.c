/*
 * XREFs of ?GetValue@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::GetValue(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollection *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  *a3 = 0LL;
  return SystemSettings::DataModel::CDataSetting::GetValue(this, a2, a3);
}

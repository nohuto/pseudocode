/*
 * XREFs of ?get_Id@CBatterySaverVideoQualityControl@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009BF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CBatterySaverVideoQualityControl::get_Id(
        SystemSettings::DataModel::CBatterySaverVideoQualityControl *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"BatterySaver_SettingsPage_VideoQualityBias", 0x2Au, a2);
}

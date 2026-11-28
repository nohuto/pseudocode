/*
 * XREFs of ?get_Id@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C2FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::get_Id(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollection *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Devices_RadialController_CustomAppToolCollection", 0x3Fu, a2);
}

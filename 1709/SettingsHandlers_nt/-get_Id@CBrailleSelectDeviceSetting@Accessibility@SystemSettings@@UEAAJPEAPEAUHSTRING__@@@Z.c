/*
 * XREFs of ?get_Id@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180069360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::get_Id(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Accessibility_Braille_SelectDevice", 0x31u, a2);
}

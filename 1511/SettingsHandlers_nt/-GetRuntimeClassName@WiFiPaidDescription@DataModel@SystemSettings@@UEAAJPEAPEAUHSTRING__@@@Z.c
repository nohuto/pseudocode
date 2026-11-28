/*
 * XREFs of ?GetRuntimeClassName@WiFiPaidDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180092670
 * Callers:
 *     ?GetRuntimeClassName@WiFiPaidDescription@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014BA0 (-GetRuntimeClassName@WiFiPaidDescription@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::WiFiPaidDescription::GetRuntimeClassName(
        SystemSettings::DataModel::WiFiPaidDescription *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.WiFiPaidDescription", 0x2Cu, a2);
}

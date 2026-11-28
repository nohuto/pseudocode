/*
 * XREFs of ?GetRuntimeClassName@WiFiSenseDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180092690
 * Callers:
 *     ?GetRuntimeClassName@WiFiSenseDescription@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014BB0 (-GetRuntimeClassName@WiFiSenseDescription@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::WiFiSenseDescription::GetRuntimeClassName(
        SystemSettings::DataModel::WiFiSenseDescription *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.WiFiSenseDescription", 0x2Du, a2);
}

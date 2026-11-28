/*
 * XREFs of ?GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A1C70
 * Callers:
 *     ?GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015A90 (-GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CRadioInstance::GetRuntimeClassName(
        SystemSettings::DataModel::CRadioInstance *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CRadioInstance", 0x27u, a2);
}

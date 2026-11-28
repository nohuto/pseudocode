/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141B40
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015510 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_DeleteHistory", 0x36u, a2);
}

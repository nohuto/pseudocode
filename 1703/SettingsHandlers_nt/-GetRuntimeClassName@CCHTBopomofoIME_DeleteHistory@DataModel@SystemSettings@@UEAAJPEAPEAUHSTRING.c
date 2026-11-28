/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146840
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043330 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043340 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043350 (-GetRuntimeClassName@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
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

/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141BC0
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015550 (-GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_OutputLanguage", 0x37u, a2);
}

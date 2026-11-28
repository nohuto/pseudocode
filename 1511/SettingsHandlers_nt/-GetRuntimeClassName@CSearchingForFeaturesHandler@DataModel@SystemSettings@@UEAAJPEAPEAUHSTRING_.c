/*
 * XREFs of ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146110
 * Callers:
 *     ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015940 (-GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::GetRuntimeClassName(
        SystemSettings::DataModel::CSearchingForFeaturesHandler *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CSearchingForFeaturesHandler", 0x35u, a2);
}

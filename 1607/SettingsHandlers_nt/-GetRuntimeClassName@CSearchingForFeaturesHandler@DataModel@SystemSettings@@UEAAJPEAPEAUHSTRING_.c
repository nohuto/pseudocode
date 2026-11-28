/*
 * XREFs of ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016CCA0
 * Callers:
 *     ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042510 (-GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042520 (-GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042530 (-GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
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

/*
 * XREFs of ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013D0D0
 * Callers:
 *     ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041B30 (-GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041B40 (-GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041B50 (-GetRuntimeClassName@CSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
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

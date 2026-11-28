/*
 * XREFs of ?GetRuntimeClassName@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016D700
 * Callers:
 *     ?GetRuntimeClassName@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042560 (-GetRuntimeClassName@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042570 (-GetRuntimeClassName@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042580 (-GetRuntimeClassName@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageFeaturesOnDemandHandler", 0x39u, a2);
}

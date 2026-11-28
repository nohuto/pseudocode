/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013D970
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041BE0 (-GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041BF0 (-GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041C00 (-GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageSpeechFeaturesOnDemandHandler", 0x3Fu, a2);
}

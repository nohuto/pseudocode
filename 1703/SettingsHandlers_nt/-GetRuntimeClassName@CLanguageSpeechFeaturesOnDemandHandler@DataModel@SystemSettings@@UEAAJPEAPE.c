/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801664D0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180045710 (-GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180045720 (-GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180045730 (-GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAJPE.c)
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

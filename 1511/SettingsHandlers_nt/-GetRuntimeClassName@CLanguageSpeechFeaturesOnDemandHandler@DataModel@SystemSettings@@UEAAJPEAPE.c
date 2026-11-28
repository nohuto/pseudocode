/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146BF0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015980 (-GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPE.c)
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

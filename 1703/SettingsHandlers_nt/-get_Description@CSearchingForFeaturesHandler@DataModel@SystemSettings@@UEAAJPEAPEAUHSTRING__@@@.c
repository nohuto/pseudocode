/*
 * XREFs of ?get_Description@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180165B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::get_Description(
        SystemSettings::DataModel::CSearchingForFeaturesHandler *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Language_SearchingForFeatures_Description",
           a2,
           a3);
}

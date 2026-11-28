/*
 * XREFs of ?GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D16F0
 * Callers:
 *     ?GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180045C70 (-GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180045C80 (-GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180045C90 (-GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::COptionalFeaturesCancel::GetRuntimeClassName(
        SystemSettings::DataModel::COptionalFeaturesCancel *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.COptionalFeaturesCancel", 0x30u, a2);
}

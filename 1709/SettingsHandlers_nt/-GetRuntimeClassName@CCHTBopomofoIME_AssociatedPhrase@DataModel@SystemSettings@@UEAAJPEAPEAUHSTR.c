/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801036D0
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F690 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F6A0 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F6B0 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_AssociatedPhrase", 0x39u, a2);
}

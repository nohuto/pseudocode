/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801034B0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F360 (-GetRuntimeClassName@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F370 (-GetRuntimeClassName@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F380 (-GetRuntimeClassName@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EnterKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EnterKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EnterKey", 0x2Du, a2);
}

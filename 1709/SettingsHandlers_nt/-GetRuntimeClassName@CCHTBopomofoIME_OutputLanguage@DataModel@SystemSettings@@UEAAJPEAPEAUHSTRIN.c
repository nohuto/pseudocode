/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103770
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F780 (-GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F790 (-GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F7A0 (-GetRuntimeClassName@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_OutputLanguage", 0x37u, a2);
}

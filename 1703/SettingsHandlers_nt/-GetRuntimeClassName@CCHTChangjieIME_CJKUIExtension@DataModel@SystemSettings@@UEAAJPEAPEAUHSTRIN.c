/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801468E0
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043420 (-GetRuntimeClassName@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043430 (-GetRuntimeClassName@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043440 (-GetRuntimeClassName@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_CJKUIExtension::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_CJKUIExtension *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_CJKUIExtension", 0x37u, a2);
}

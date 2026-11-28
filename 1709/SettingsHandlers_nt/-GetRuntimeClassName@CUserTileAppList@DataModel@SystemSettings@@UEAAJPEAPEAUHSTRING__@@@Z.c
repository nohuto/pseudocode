/*
 * XREFs of ?GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A7F90
 * Callers:
 *     ?GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800425F0 (-GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042600 (-GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042610 (-GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CUserTileAppList::GetRuntimeClassName(
        SystemSettings::DataModel::CUserTileAppList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CUserTileAppList", 0x29u, a2);
}

/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdateManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18048F0B0
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E8C90 (-GetRuntimeClassName@CCachedFileUpdateManager@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@WBDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E8CA0 (-GetRuntimeClassName@CCachedFileUpdateManager@@WBDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdateManager::GetRuntimeClassName(CCachedFileUpdateManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.CachedFileUpdateManager", 0x2Fu, a2);
}

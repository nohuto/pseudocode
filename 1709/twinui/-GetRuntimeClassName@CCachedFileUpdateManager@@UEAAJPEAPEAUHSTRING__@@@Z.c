/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdateManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180373340
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18010A450 (-GetRuntimeClassName@CCachedFileUpdateManager@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@WBEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010A460 (-GetRuntimeClassName@CCachedFileUpdateManager@@WBEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdateManager::GetRuntimeClassName(
        CCachedFileUpdateManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.CachedFileUpdateManager", 0x2Fu, runtimeName);
}

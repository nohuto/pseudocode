/*
 * XREFs of ?GetRuntimeClassName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803FCD00
 * Callers:
 *     ?GetRuntimeClassName@CPlayToTarget@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180136FA0 (-GetRuntimeClassName@CPlayToTarget@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPlayToTarget@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180136FB0 (-GetRuntimeClassName@CPlayToTarget@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPlayToTarget@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180136FC0 (-GetRuntimeClassName@CPlayToTarget@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayToTarget::GetRuntimeClassName(CPlayToTarget *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Media.PlayTo.Internal.PlayToTarget", 0x2Au, runtimeName);
}

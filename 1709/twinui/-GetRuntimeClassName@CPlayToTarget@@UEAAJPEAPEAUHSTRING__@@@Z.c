/*
 * XREFs of ?GetRuntimeClassName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C7320
 * Callers:
 *     ?GetRuntimeClassName@CPlayToTarget@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010BD80 (-GetRuntimeClassName@CPlayToTarget@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPlayToTarget@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010BD90 (-GetRuntimeClassName@CPlayToTarget@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPlayToTarget@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010BDA0 (-GetRuntimeClassName@CPlayToTarget@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayToTarget::GetRuntimeClassName(CPlayToTarget *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Media.PlayTo.Internal.PlayToTarget", 0x2Au, runtimeName);
}

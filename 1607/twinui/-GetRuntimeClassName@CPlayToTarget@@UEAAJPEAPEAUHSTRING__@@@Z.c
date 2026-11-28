/*
 * XREFs of ?GetRuntimeClassName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804E56A0
 * Callers:
 *     ?GetRuntimeClassName@CPlayToTarget@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EA820 (-GetRuntimeClassName@CPlayToTarget@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPlayToTarget@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EA830 (-GetRuntimeClassName@CPlayToTarget@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPlayToTarget@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EA840 (-GetRuntimeClassName@CPlayToTarget@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayToTarget::GetRuntimeClassName(CPlayToTarget *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Media.PlayTo.Internal.PlayToTarget", 0x2Au, a2);
}

/*
 * XREFs of ?GetRuntimeClassName@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18040E900
 * Callers:
 *     ?GetRuntimeClassName@CItemCommandBase@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011C530 (-GetRuntimeClassName@CItemCommandBase@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011C540 (-GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011C550 (-GetRuntimeClassName@CItemCommandBase@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011C560 (-GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemCommandBase::GetRuntimeClassName(CItemCommandBase *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ItemCommand", 0x24u, a2);
}

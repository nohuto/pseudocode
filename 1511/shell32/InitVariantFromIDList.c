/*
 * XREFs of InitVariantFromIDList @ 0x1800DD420
 * Callers:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x180072570 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802EE9A0 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x1804FABE4 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 */

HRESULT __fastcall InitVariantFromIDList(const void *a1, VARIANT *a2)
{
  UINT v4; // eax

  v4 = ILGetSizeAndDepth(a1, 0LL);
  return InitVariantFromBuffer(a1, v4, a2);
}

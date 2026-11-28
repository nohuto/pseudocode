/*
 * XREFs of InitVariantFromIDList @ 0x1800C3910
 * Callers:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x180076EE0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x18026CDA0 (SHOpenOrGetWebBrowserApp.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802B8490 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 */

HRESULT __fastcall InitVariantFromIDList(const struct _ITEMIDLIST_RELATIVE *a1)
{
  UINT v2; // eax
  VARIANT *v3; // r11

  v2 = ILGetSizeAndDepth(a1, 0LL);
  return InitVariantFromBuffer(a1, v2, v3);
}

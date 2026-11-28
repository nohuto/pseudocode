/*
 * XREFs of InitVariantFromIDList @ 0x1800931FC
 * Callers:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1800CA4A0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x180317E90 (SHOpenOrGetWebBrowserApp.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x18034F020 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 */

HRESULT __fastcall InitVariantFromIDList(const struct _ITEMIDLIST_RELATIVE *a1)
{
  UINT v2; // eax
  VARIANT *v3; // r11

  v2 = ILGetSizeAndDepth(a1, 0LL);
  return InitVariantFromBuffer(a1, v2, v3);
}

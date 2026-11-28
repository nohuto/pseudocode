/*
 * XREFs of ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801DC2B8
 * Callers:
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1801DB7CC (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1801DE60C (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 * Callees:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1801DE44C (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?_InitializeColor@AutoPlayTile@@AEAAJXZ @ 0x1801DE738 (-_InitializeColor@AutoPlayTile@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A951C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x1804A95C8 (-DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 */

HRESULT __fastcall AutoPlayTile::InitUI(
        AutoPlayTile *this,
        const wchar_t *pszIconPath,
        const wchar_t *pszAction,
        const wchar_t *pszProvider)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbp
  AutoPlayTile *v10; // rcx
  HRESULT result; // eax
  ImageRtlMode v12; // [rsp+20h] [rbp-28h]
  HBITMAP__ *hBitmap; // [rsp+30h] [rbp-18h] BYREF

  v8 = StrToID(L"eIcon");
  hBitmap = 0LL;
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  if ( AutoPlayTile::_GetIconFromPath(v10, pszIconPath, &hBitmap) >= 0 )
    DUI_SetElementBitmap(Descendent, hBitmap, 2u, 0xFFFFFFFF, v12, 1);
  result = DUI_SetDescendentElementText(this, L"eAction", pszAction, 0LL);
  if ( result >= 0 )
  {
    if ( pszProvider )
      result = DUI_SetDescendentElementText(this, L"eProvider", pszProvider, 0LL);
    if ( result >= 0 )
    {
      result = AutoPlayTile::_InitializeColor(this);
      if ( result >= 0 )
        return DirectUI::TouchButton::SetHandleEnter(this, 1);
    }
  }
  return result;
}

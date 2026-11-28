/*
 * XREFs of ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z @ 0x1802E9B64
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E79F0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 * Callees:
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x1804A94B0 (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 */

HRESULT __fastcall CAppListTileElement::SetIcon(
        CAppListTileElement *this,
        bool fTransparentBitmap,
        HBITMAP__ *hbmpIcon,
        unsigned int *pclrIconBackground)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  HRESULT result; // eax
  ImageRtlMode v11; // [rsp+28h] [rbp-10h]

  if ( !pclrIconBackground )
    return DUI_SetDescendentElementBitmap(this, L"Icon", hbmpIcon, fTransparentBitmap + 1, 0xFFu, v11);
  v8 = StrToID(L"IconBackground");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  result = DirectUI::Element::SetBackgroundColor(Descendent, *pclrIconBackground);
  if ( result >= 0 )
    return DUI_SetDescendentElementBitmap(this, L"Icon", hbmpIcon, fTransparentBitmap + 1, 0xFFu, v11);
  return result;
}

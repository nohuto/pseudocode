/*
 * XREFs of ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z @ 0x1803F7158
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F4EE0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 * Callees:
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x180574770 (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 */

int __fastcall CAppListTileElement::SetIcon(CAppListTileElement *this, char a2, HBITMAP a3, unsigned int *a4)
{
  unsigned int *v4; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  int result; // eax
  int v11; // [rsp+20h] [rbp-18h]

  v4 = a4;
  if ( !a4
    || (v8 = StrToID(L"IconBackground"),
        Descendent = DirectUI::Element::FindDescendent(this, v8),
        result = DirectUI::Element::SetBackgroundColor(Descendent, *v4),
        result >= 0) )
  {
    v11 = 255;
    LOBYTE(a4) = (a2 != 0) + 1;
    return DUI_SetDescendentElementBitmap(this, L"Icon", a3, a4, v11);
  }
  return result;
}

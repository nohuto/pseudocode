/*
 * XREFs of ?v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ @ 0x180433100
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432B34 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432D7C (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopItemElement::v_OnDragLeave(CVirtualDesktopItemElement *this)
{
  if ( *((_DWORD *)this + 226) )
  {
    *((_DWORD *)this + 226) = 0;
    CVirtualDesktopItemElement::_RenderOverlayVisual(this);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
  }
}

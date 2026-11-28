/*
 * XREFs of ?DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180432050
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x18042D780 (-DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432B34 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopItemElement::DragEnding(__int64 a1, __int64 a2, unsigned int a3)
{
  CMultitaskingViewElementBase::DragEnding(a1, a2, a3);
  *(_DWORD *)(a1 + 904) = 0;
  *(_BYTE *)(a1 + 909) = 0;
  CVirtualDesktopItemElement::_RenderOverlayVisual((CVirtualDesktopItemElement *)a1);
  CVirtualDesktopItemElement::_UpdateThumbnailBorder((CVirtualDesktopItemElement *)a1);
}

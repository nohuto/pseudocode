/*
 * XREFs of ?DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x18032FEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1803282E0 (-DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180330E4C (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopItemElement::DragEnding(
        CVirtualDesktopItemElement *this,
        IUnknown *pItemData,
        unsigned int dropEffect)
{
  CMultitaskingViewElementBase::DragEnding(this, pItemData, dropEffect);
  this->_lastDropEffect = Volume;
  this->_isDropTarget = 0;
  CVirtualDesktopItemElement::_RenderOverlayVisual(this);
  CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
}

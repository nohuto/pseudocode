/*
 * XREFs of ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800DB330
 * Callers:
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800DA2E0 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800F7668 (-Reset@GridLayout@@QEAAXXZ.c)
 */

void __fastcall CSwitchItemGrid::SetPosition(
        CSwitchItemGrid *this,
        const Geometry::CRect *rc,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  if ( rc->right - rc->left < this->_rcElementPosition.right - this->_rcElementPosition.left
    || rc->bottom - rc->top < this->_rcElementPosition.bottom - this->_rcElementPosition.top )
  {
    GridLayout::Reset(&this->_gridLayout);
  }
  CMultitaskingViewElementBase::SetPosition(this, rc, animation, pCallback);
}

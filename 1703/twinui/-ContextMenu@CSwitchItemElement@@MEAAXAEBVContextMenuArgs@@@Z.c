/*
 * XREFs of ?ContextMenu@CSwitchItemElement@@MEAAXAEBVContextMenuArgs@@@Z @ 0x180327BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemElement::ContextMenu(CSwitchItemElement *this, const ContextMenuArgs *args)
{
  if ( args->m_isProgrammatic )
    ((void (__fastcall *)(IMultitaskingViewElement *))this->_spThumbnailButton.ptr_->ContextMenu)(this->_spThumbnailButton.ptr_);
  else
    CMultitaskingViewElementBase::ContextMenu(this, args);
}

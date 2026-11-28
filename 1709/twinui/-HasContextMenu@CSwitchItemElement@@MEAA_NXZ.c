/*
 * XREFs of ?HasContextMenu@CSwitchItemElement@@MEAA_NXZ @ 0x1802FB090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::HasContextMenu(CSwitchItemElement *this)
{
  return ((__int64 (__fastcall *)(IMultitaskingViewElement *))this->_spThumbnailButton.ptr_->HasContextMenu)(this->_spThumbnailButton.ptr_);
}

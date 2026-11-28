/*
 * XREFs of ?Hide@CSwitchItemElement@@UEAAXXZ @ 0x180327E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1803287E0 (-Hide@CMultitaskingViewElementBase@@UEAAXXZ.c)
 */

void __fastcall CSwitchItemElement::Hide(CSwitchItemElement *this)
{
  CMultitaskingViewElementBase::Hide(this);
  this->_spThumbnailButton.ptr_->Hide(this->_spThumbnailButton.ptr_);
}

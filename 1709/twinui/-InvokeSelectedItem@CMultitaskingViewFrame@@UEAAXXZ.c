/*
 * XREFs of ?InvokeSelectedItem@CMultitaskingViewFrame@@UEAAXXZ @ 0x1802F4A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewFrame::InvokeSelectedItem(CMultitaskingViewFrame *this)
{
  this->_spRootElement.ptr_->InvokeFocusedElement(this->_spRootElement.ptr_);
}

/*
 * XREFs of ?EndUpdates@CMultitaskingViewFrame@@UEAAXXZ @ 0x1802F4640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::EndUpdates(CMultitaskingViewFrame *this)
{
  this->_spSwitchItemGrid.ptr_->EndUpdates(this->_spSwitchItemGrid.ptr_);
  this->_spThumbnailDeviceMgr.ptr_->EndUpdates(this->_spThumbnailDeviceMgr.ptr_, 0);
}

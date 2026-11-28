/*
 * XREFs of ?BeginUpdates@CMultitaskingViewFrame@@UEAAXXZ @ 0x1802F4600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::BeginUpdates(CMultitaskingViewFrame *this)
{
  this->_spThumbnailDeviceMgr.ptr_->BeginUpdates(this->_spThumbnailDeviceMgr.ptr_, &GUID_NULL);
  this->_spSwitchItemGrid.ptr_->BeginUpdates(this->_spSwitchItemGrid.ptr_);
}

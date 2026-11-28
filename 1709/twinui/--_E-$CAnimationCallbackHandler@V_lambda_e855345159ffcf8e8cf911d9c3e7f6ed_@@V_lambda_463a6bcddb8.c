/*
 * XREFs of ??_E?$CAnimationCallbackHandler@V_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x180457C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_e855345159ffcf8e8cf911d9c3e7f6ed>,<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> > *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_,_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_>::`vector deleting destructor'(
        DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_e855345159ffcf8e8cf911d9c3e7f6ed>,<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> > *this,
        char a2)
{
  CDragVisual *ptr; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spBatchCallback);
  ptr = this->_postHandler.spThis.ptr_;
  if ( ptr )
  {
    this->_postHandler.spThis.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

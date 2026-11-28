/*
 * XREFs of ??_E?$CAnimationCallbackHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x18044D650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_06ac9bc0098fdd3d203260c35bf5e579_,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>::`vector deleting destructor'(
        DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > *this,
        char a2)
{
  IVirtualDesktopGestureHandlerPrivate *ptr; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spBatchCallback);
  ptr = this->_postHandler.hostRef.ptr_;
  if ( ptr )
  {
    this->_postHandler.hostRef.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

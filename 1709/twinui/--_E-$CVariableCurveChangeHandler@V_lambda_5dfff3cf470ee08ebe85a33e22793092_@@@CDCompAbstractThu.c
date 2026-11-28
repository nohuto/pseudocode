/*
 * XREFs of ??_E?$CVariableCurveChangeHandler@V_lambda_5dfff3cf470ee08ebe85a33e22793092_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1800E1FD0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E19D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_5dfff3cf470ee08ebe85a33e22793092> > *__fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_5dfff3cf470ee08ebe85a33e22793092_>::`vector deleting destructor'(
        CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_5dfff3cf470ee08ebe85a33e22793092> > *this,
        char a2)
{
  IDCompositionDesktopDevice *ptr; // rcx
  ISwitchThumbnailDeviceManager *v5; // rcx
  IDCompositionVisual2 *v6; // rcx
  float *obj; // rcx

  ptr = this->_spDevice.ptr_;
  if ( ptr )
  {
    this->_spDevice.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_spDeviceManager.ptr_;
  if ( v5 )
  {
    this->_spDeviceManager.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_handler.spVisual.ptr_;
  if ( v6 )
  {
    this->_handler.spVisual.ptr_ = 0LL;
    v6->Release(v6);
  }
  obj = this->_srgOffsets._obj;
  this->_srgOffsets._obj = 0LL;
  operator delete(obj);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

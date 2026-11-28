/*
 * XREFs of ??4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z @ 0x1801781DC
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801799C0 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18005B238 (--4-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

AC_CLOSE_INFO *__fastcall AC_CLOSE_INFO::operator=(
        AC_CLOSE_INFO *this,
        const Microsoft::WRL::ComPtr<IWpnPlatform> *__that)
{
  ITemporaryAppVisualArray *ptr; // rsi
  ITemporaryAppVisualArray *v5; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IWpnPlatform>::operator=((Microsoft::WRL::ComPtr<IWpnPlatform> *)this, __that);
  ptr = (ITemporaryAppVisualArray *)__that[1].ptr_;
  if ( this->spTempVisuals.ptr_ != ptr )
  {
    v7.ptr_ = (IAppLayoutItem *)__that[1].ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
    v5 = this->spTempVisuals.ptr_;
    this->spTempVisuals.ptr_ = ptr;
    if ( v5 )
      v5->Release(v5);
  }
  this->acInput = (APPCRUSHER_INPUT)__that[2].ptr_;
  this->acSource = HIDWORD(__that[2].ptr_);
  this->acCloseOptions = (APPCRUSHER_CLOSE_OPTIONS)__that[3].ptr_;
  this->result = HIDWORD(__that[3].ptr_);
  this->fWasClosedAsMultiView = (bool)__that[4].ptr_;
  return this;
}

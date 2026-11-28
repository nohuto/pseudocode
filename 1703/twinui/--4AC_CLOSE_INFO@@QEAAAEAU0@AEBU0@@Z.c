/*
 * XREFs of ??4AC_CLOSE_INFO@@QEAAAEAU0@AEBU0@@Z @ 0x18019F7E4
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801A1710 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B6204 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

AC_CLOSE_INFO *__fastcall AC_CLOSE_INFO::operator=(AC_CLOSE_INFO *this, const AC_CLOSE_INFO *__that)
{
  ITemporaryAppVisualArray *ptr; // rsi
  ITemporaryAppVisualArray *v5; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&this->spImmApp, &__that->spImmApp);
  ptr = __that->spTempVisuals.ptr_;
  if ( this->spTempVisuals.ptr_ != ptr )
  {
    v7.ptr_ = (IAppLayoutItem *)__that->spTempVisuals.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
    v5 = this->spTempVisuals.ptr_;
    this->spTempVisuals.ptr_ = ptr;
    if ( v5 )
      v5->Release(v5);
  }
  this->acInput = __that->acInput;
  this->acSource = __that->acSource;
  this->acCloseOptions = __that->acCloseOptions;
  this->result = __that->result;
  this->fWasClosedAsMultiView = __that->fWasClosedAsMultiView;
  return this;
}

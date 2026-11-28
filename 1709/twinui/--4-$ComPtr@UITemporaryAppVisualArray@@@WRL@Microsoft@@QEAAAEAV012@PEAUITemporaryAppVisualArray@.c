/*
 * XREFs of ??4?$ComPtr@UITemporaryAppVisualArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUITemporaryAppVisualArray@@@Z @ 0x180014C30
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013B00 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ?SetTempAppVisuals@CAppLayoutOperation@@UEAAXPEAUITemporaryAppVisualArray@@@Z @ 0x18042C8E0 (-SetTempAppVisuals@CAppLayoutOperation@@UEAAXPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> *__fastcall Microsoft::WRL::ComPtr<ITemporaryAppVisualArray>::operator=(
        Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> *this,
        ITemporaryAppVisualArray *other)
{
  ITemporaryAppVisualArray *ptr; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    v6.ptr_ = (IAppLayoutItem *)other;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    ptr = this->ptr_;
    this->ptr_ = other;
    if ( ptr )
      ptr->Release(ptr);
  }
  return this;
}

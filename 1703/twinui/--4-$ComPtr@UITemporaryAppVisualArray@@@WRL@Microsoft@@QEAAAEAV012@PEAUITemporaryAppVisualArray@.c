/*
 * XREFs of ??4?$ComPtr@UITemporaryAppVisualArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUITemporaryAppVisualArray@@@Z @ 0x180024AF8
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180022DE0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ?SetTempAppVisuals@CAppLayoutOperation@@UEAAXPEAUITemporaryAppVisualArray@@@Z @ 0x1804663B0 (-SetTempAppVisuals@CAppLayoutOperation@@UEAAXPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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

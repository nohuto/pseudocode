/*
 * XREFs of ??_GTouchpadVolumeAction@@UEAAPEAXI@Z @ 0x1800F62E0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F61F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@D.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

TouchpadVolumeAction *__fastcall TouchpadVolumeAction::`scalar deleting destructor'(
        TouchpadVolumeAction *this,
        char a2)
{
  IAudioFlyoutController *ptr; // rcx

  ptr = this->m_audioFlyoutController.ptr_;
  if ( ptr )
  {
    this->m_audioFlyoutController.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

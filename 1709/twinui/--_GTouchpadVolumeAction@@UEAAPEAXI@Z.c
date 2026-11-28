/*
 * XREFs of ??_GTouchpadVolumeAction@@UEAAPEAXI@Z @ 0x1800E27F0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E2710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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

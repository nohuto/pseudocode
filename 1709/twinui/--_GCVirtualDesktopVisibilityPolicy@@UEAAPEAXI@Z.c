/*
 * XREFs of ??_GCVirtualDesktopVisibilityPolicy@@UEAAPEAXI@Z @ 0x180444AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180020D7C (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CVirtualDesktopVisibilityPolicy *__fastcall CVirtualDesktopVisibilityPolicy::`scalar deleting destructor'(
        CVirtualDesktopVisibilityPolicy *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&this->_spNotifications);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

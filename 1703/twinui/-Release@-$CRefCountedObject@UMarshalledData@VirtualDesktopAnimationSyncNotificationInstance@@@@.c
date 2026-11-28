/*
 * XREFs of ?Release@?$CRefCountedObject@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@UEAAKXZ @ 0x1804848F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData>::Release(
        CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&this->callbacks);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->newDesktop);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->oldDesktop);
    operator delete(this);
  }
  return v2;
}

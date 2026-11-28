/*
 * XREFs of ??_ECAppItemPropertyStoreFactory@@UEAAPEAXI@Z @ 0x1800CDBA0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewBroker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CDB30 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewBroker@@VNil@Details@WRL@Microsoft@@@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CAppItemPropertyStoreFactory *__fastcall CAppItemPropertyStoreFactory::`vector deleting destructor'(
        CAppItemPropertyStoreFactory *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

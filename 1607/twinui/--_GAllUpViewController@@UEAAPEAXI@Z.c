/*
 * XREFs of ??_GAllUpViewController@@UEAAPEAXI@Z @ 0x180017BA0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UIVirtualDesktopItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038200 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@U-$InterfaceList@UIVi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMultitaskingViewControllerBase@@QEAA@XZ @ 0x18013B0F0 (--1CMultitaskingViewControllerBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ @ 0x18013B68C (-InternalRelease@-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18014A8E4 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

AllUpViewController *__fastcall AllUpViewController::`scalar deleting destructor'(AllUpViewController *this, char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 160);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 152);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 144);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 136);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::InternalRelease((char *)this + 120);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((char *)this + 112);
  *((_DWORD *)this + 27) = -1073741823;
  CMultitaskingViewControllerBase::~CMultitaskingViewControllerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

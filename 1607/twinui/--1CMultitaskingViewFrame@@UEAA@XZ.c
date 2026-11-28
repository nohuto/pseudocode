/*
 * XREFs of ??1CMultitaskingViewFrame@@UEAA@XZ @ 0x18013D7B8
 * Callers:
 *     ??_ECMultitaskingViewFrame@@UEAAPEAXI@Z @ 0x18013D780 (--_ECMultitaskingViewFrame@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2F90 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C108 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C270 (-InternalRelease@-$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C7A0 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1AsyncFrameEvents@@QEAA@XZ @ 0x1801402F4 (--1AsyncFrameEvents@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18014A8E4 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CMultitaskingViewFrame::~CMultitaskingViewFrame(CMultitaskingViewFrame *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)this + 2528);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 315);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)this + 2512);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)this + 2504);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((__int64 *)this + 312);
  Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory>::InternalRelease((__int64 *)this + 311);
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((__int64 *)this + 310);
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease((__int64 *)this + 309);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((char *)this + 2464);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 307);
  AsyncFrameEvents::~AsyncFrameEvents((CMultitaskingViewFrame *)((char *)this + 2440));
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 2432);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 2424);
  *((_DWORD *)this + 7) = -1073741823;
}

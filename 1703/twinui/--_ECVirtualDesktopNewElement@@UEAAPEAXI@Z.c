/*
 * XREFs of ??_ECVirtualDesktopNewElement@@UEAAPEAXI@Z @ 0x1803243F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800E8A74 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB78 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CVirtualDesktopNewElement *__fastcall CVirtualDesktopNewElement::`vector deleting destructor'(
        CVirtualDesktopNewElement *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_text);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_background);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->m_thumbnailFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dWriteFactory);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_textFont);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_glyphFont);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_controller);
  this->refcount_ = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

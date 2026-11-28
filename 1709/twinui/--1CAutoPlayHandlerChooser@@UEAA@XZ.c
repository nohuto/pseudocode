/*
 * XREFs of ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x1801B96F0
 * Callers:
 *     ??_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z @ 0x1801B97F0 (--_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z.c)
 *     ??1CAutoplayDialog@@MEAA@XZ @ 0x1801BE214 (--1CAutoplayDialog@@MEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(CAutoPlayHandlerChooser *this)
{
  HWND__ *hwndHasForeground; // rcx

  this->__vftable = (CAutoPlayHandlerChooser_vtbl *)CAutoPlayHandlerChooser::`vftable';
  if ( this->_hDownloadingStateQuery )
    DevCloseObjectQuery();
  hwndHasForeground = this->_hwndHasForeground;
  if ( hwndHasForeground )
    DestroyWindow(hwndHasForeground);
  CoTaskMemFree(this->_pszDeviceID);
  CoTaskMemFree(this->_pszRecommendedApp);
  CoTaskMemFree(this->_pszHeader);
  CoTaskMemFree(this->_pszToastText);
  CoTaskMemFree(this->_pszAutomationID);
  CoTaskMemFree(this->_pszBannerIcon);
  CoTaskMemFree(this->_pszDetailText);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSelectedHandler);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSystemToastPrompt);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopupWindow);
  this->_spListener.__vftable = (CSafeElementListenerPtr<DirectUI::Element>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((CSafeElementListenerPtr<DirectUI::TouchSlider> *)&this->_spListener);
}

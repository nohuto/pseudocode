/*
 * XREFs of ??1DevicesUI@@UEAA@XZ @ 0x1804B2C9C
 * Callers:
 *     ??_GDevicesUI@@UEAAPEAXI@Z @ 0x1804B2DB0 (--_GDevicesUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18016AF98 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DevicesUI::~DevicesUI(DevicesUI *this)
{
  Microsoft::WRL::ComPtr<ITaskService> *pDeviceList; // rdi
  DirectUI::SimpleTimer *obj; // rdi

  pDeviceList = (Microsoft::WRL::ComPtr<ITaskService> *)this->_pDeviceList;
  this->FlowUIBase::CElementWithProxy<DirectUI::Element>::DirectUI::Element::__vftable = (DevicesUI_vtbl *)DevicesUI::`vftable'{for `FlowUIBase'};
  this->IDeviceElementNotify::__vftable = (IDeviceElementNotify_vtbl *)DevicesUI::`vftable'{for `IDeviceElementNotify'};
  if ( pDeviceList )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pDeviceList + 5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pDeviceList + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pDeviceList + 3);
    operator delete(pDeviceList);
    this->_pDeviceList = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&this->_strInProgressRePairDeviceInterfaceID);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTrackedMiracastConnection);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spProjectCharmSession);
  obj = this->_spPopupDismissTimer._obj;
  this->_spPopupDismissTimer._obj = 0LL;
  if ( obj )
  {
    DirectUI::SimpleTimer::Stop(obj);
    operator delete(obj->_pInvoker);
    operator delete(obj);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFlowProvider);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDeviceElementSource);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spUnkUIObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDevicesCharmUISession);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSqmWriter);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPrintQueue);
  FlowUIBase::~FlowUIBase(this);
}

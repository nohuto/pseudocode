/*
 * XREFs of ??1CBandWorkArea@@MEAA@XZ @ 0x1802F80A0
 * Callers:
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x1802F81F0 (--_ECBandWorkArea@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x18018A590 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 */

void __fastcall CBandWorkArea::~CBandWorkArea(CBandWorkArea *this)
{
  unsigned __int64 i; // rsi
  unsigned __int64 j; // rsi
  unsigned __int64 k; // rsi

  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CBandWorkArea_vtbl *)CBandWorkArea::`vftable'{for `Microsoft::WRL::FtmBase'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>,1,0>::IBandWorkArea::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>,1,0>'};
  CDSA_Base<CColumnList::ALCOLINFO>::Destroy((CDSA_Base<_AdapterInfo> *)&this->_dsaBandDeps);
  if ( this->_grlSyncListeners._rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->_grlSyncListeners._rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_grlSyncListeners._rgspCallbacks._parray[i]);
    CoTaskMemFree(this->_grlSyncListeners._rgspCallbacks._parray);
    this->_grlSyncListeners._rgspCallbacks._parray = 0LL;
  }
  this->_grlSyncListeners._rgspCallbacks._celem = 0LL;
  this->_grlSyncListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_grlSyncListeners);
  if ( this->_grlListeners._rgspCallbacks._parray )
  {
    for ( j = 0LL; j < this->_grlListeners._rgspCallbacks._celem; ++j )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_grlListeners._rgspCallbacks._parray[j]);
    CoTaskMemFree(this->_grlListeners._rgspCallbacks._parray);
    this->_grlListeners._rgspCallbacks._parray = 0LL;
  }
  this->_grlListeners._rgspCallbacks._celem = 0LL;
  this->_grlListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_grlListeners);
  if ( this->_grlClients._rgspCallbacks._parray )
  {
    for ( k = 0LL; k < this->_grlClients._rgspCallbacks._celem; ++k )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_grlClients._rgspCallbacks._parray[k]);
    CoTaskMemFree(this->_grlClients._rgspCallbacks._parray);
    this->_grlClients._rgspCallbacks._parray = 0LL;
  }
  this->_grlClients._rgspCallbacks._celem = 0LL;
  this->_grlClients._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_grlClients);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(this);
}

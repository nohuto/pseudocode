/*
 * XREFs of ??1AppResizeAcc@@EEAA@XZ @ 0x180470F10
 * Callers:
 *     ??_GAppResizeAcc@@EEAAPEAXI@Z @ 0x180470FC0 (--_GAppResizeAcc@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18036D780 (-RemoveAll@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStri.c)
 *     ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x1804713E0 (-ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z.c)
 */

void __fastcall AppResizeAcc::~AppResizeAcc(AppResizeAcc *this)
{
  UiaPropertyChangedEventArgs **parray; // rcx

  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IAppResizeAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil> > >,0,0>::IRawElementProviderSimple::IUnknown::__vftable = (AppResizeAcc_vtbl *)AppResizeAcc::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IAppResizeAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IAppResizeAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil> > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil> >,1,0>::IDragProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *)AppResizeAcc::`vftable'{for `IDragProvider'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IAppResizeAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil> > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil>,1,0>::IAppResizeAcc::IAppLayoutItemAcc::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)AppResizeAcc::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil>,1,0>'};
  this->CWRLImpWndProc<AppResizeAcc>::__vftable = (CWRLImpWndProc<AppResizeAcc>_vtbl *)AppResizeAcc::`vftable'{for `CWRLImpWndProc<AppResizeAcc>'};
  VariantClear(&this->m_emptyVariant);
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&this->m_appNamesHashTable);
  AppResizeAcc::ProcessPendingNotifications(this, 0);
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&this->m_appNamesHashTable);
  parray = this->m_pendingNotifications._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->m_pendingNotifications._parray = 0LL;
  }
  this->m_pendingNotifications._celem = 0LL;
  this->m_pendingNotifications._celemCapacity = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_dropEffect);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_automationId);
  this->refcount_ = -1073741823;
}

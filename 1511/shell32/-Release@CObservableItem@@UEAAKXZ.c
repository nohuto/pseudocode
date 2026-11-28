/*
 * XREFs of ?Release@CObservableItem@@UEAAKXZ @ 0x1803D2010
 * Callers:
 *     ?Release@CObservableItem@@W7EAAKXZ @ 0x18017E660 (-Release@CObservableItem@@W7EAAKXZ.c)
 *     ?Release@CObservableItem@@WBA@EAAKXZ @ 0x18017E670 (-Release@CObservableItem@@WBA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WBI@EAAKXZ @ 0x18017E680 (-Release@CObservableItem@@WBI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WCA@EAAKXZ @ 0x18017E690 (-Release@CObservableItem@@WCA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WCI@EAAKXZ @ 0x18017E6A0 (-Release@CObservableItem@@WCI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WDA@EAAKXZ @ 0x18017E6B0 (-Release@CObservableItem@@WDA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WDI@EAAKXZ @ 0x18017E6C0 (-Release@CObservableItem@@WDI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WEA@EAAKXZ @ 0x18017E6D0 (-Release@CObservableItem@@WEA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WEI@EAAKXZ @ 0x18017E6E0 (-Release@CObservableItem@@WEI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WFA@EAAKXZ @ 0x18017E6F0 (-Release@CObservableItem@@WFA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WFI@EAAKXZ @ 0x18017E700 (-Release@CObservableItem@@WFI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WGA@EAAKXZ @ 0x18017E710 (-Release@CObservableItem@@WGA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WGI@EAAKXZ @ 0x18017E720 (-Release@CObservableItem@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItem::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectWithItem,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetCustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::INotifyPropertyChanged,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<IItemEventSink,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}

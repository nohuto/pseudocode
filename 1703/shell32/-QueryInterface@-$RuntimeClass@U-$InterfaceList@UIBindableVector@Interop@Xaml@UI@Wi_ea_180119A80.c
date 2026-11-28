/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIBindableVector@Interop@Xaml@UI@Windows@@U?$InterfaceList@UIBindableObservableVector@Interop@Xaml@UI@Windows@@U?$InterfaceList@UIBindableIterable@Interop@Xaml@UI@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UISetCustomPropertyProvider@Storage@Internal@Windows@@U?$InterfaceList@UINotifyPropertyChanged@Data@Xaml@UI@Windows@@U?$InterfaceList@UIObjectWithItemCollection@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableObservableVector,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Interop::IBindableIterable,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::ISetCustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::INotifyPropertyChanged,Microsoft::WRL::Details::InterfaceList<IObjectWithItemCollection,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CObservableItemCollection::QueryInterface((CObservableItemCollection *)(a1 - 112), a2, a3);
}

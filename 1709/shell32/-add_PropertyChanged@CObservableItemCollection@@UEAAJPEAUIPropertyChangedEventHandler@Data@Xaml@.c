/*
 * XREFs of ?add_PropertyChanged@CObservableItemCollection@@UEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18036A350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::add_PropertyChanged(
        CObservableItemCollection *this,
        struct Windows::UI::Xaml::Data::IPropertyChangedEventHandler *a2,
        struct EventRegistrationToken *a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (char *)this + 160,
             a2,
             *(_QWORD *)(*(_QWORD *)a2 + 24LL),
             a3);
  else
    return 2147942487LL;
}

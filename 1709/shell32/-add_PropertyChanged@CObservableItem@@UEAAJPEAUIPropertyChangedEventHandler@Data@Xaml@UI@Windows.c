/*
 * XREFs of ?add_PropertyChanged@CObservableItem@@UEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18036A320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::add_PropertyChanged(
        CObservableItem *this,
        struct Windows::UI::Xaml::Data::IPropertyChangedEventHandler *a2,
        struct EventRegistrationToken *a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (char *)this + 184,
             a2,
             *(_QWORD *)(*(_QWORD *)a2 + 24LL),
             a3);
  else
    return 2147942487LL;
}

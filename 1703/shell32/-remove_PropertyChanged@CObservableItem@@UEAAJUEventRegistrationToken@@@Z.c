/*
 * XREFs of ?remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z @ 0x18036C930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::remove_PropertyChanged(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           this + 21,
           (struct IUnknown *)a2.value);
}

/*
 * XREFs of ?remove_LocationReset@CFileOpenPickerUIInternal@@UEAAJUEventRegistrationToken@@@Z @ 0x180478AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180313210 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall CFileOpenPickerUIInternal::remove_LocationReset(
        CFileOpenPickerUIInternal *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (char *)this + 200,
           (struct IUnknown *)a2.value);
}

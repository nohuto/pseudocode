/*
 * XREFs of ?remove_Dismissed@CDevicePickerExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180363A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180313210 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::remove_Dismissed(
        CDevicePickerExperienceManager *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (char *)this + 344,
           (struct IUnknown *)a2.value);
}

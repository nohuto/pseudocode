/*
 * XREFs of ?remove_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJUEventRegistrationToken@@@Z @ 0x180480400
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180313210 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::remove_FileUpdateRequested(
        CCachedFileUpdaterUI *this,
        struct EventRegistrationToken a2)
{
  __int64 value; // [rsp+38h] [rbp+10h]

  value = a2.value;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &Picker_CachedFileUpdater_FileUpdateRequested_Detach);
    a2.value = value;
  }
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (char *)this + 96,
           (struct IUnknown *)a2.value);
}

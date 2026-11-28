/*
 * XREFs of ?OnShowing@CCachedFileUpdaterUI@@UEAAJXZ @ 0x180399730
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??$QueueEventInvocation@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x180397F38 (--$QueueEventInvocation@VCCachedFileUpdaterUI@@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Pro.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::OnShowing(
        CCachedFileUpdaterUI *this,
        unsigned int a2,
        PenWorkspace::Discover::RecentAppsCache *a3,
        Windows::Internal::TaskApartment a4)
{
  void *v6; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_CachedFileUpdater_UIRequested_Invoke);
  return STAThreadPool::QueueEventInvocation<CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,IInspectable>(
           (CCachedFileUpdaterUI *)((char *)this - 16),
           (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)a2,
           a3,
           a4,
           v6);
}

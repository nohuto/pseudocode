/*
 * XREFs of ?OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ @ 0x1803962A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueueEventInvocation@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x18039451C (--$QueueEventInvocation@VCFileSavePickerUIInternal@@U-$ITypedEventHandler@PEAVFileSavePickerUIIn.c)
 */

__int64 __fastcall CFileSavePickerUIInternal::OnLocationReset(
        CFileSavePickerUIInternal *this,
        unsigned int a2,
        PenWorkspace::Discover::RecentAppsCache *a3,
        Windows::Internal::TaskApartment a4)
{
  void *v5; // [rsp+20h] [rbp-18h]

  return STAThreadPool::QueueEventInvocation<CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>,IInspectable>(
           (CFileSavePickerUIInternal *)((char *)this - 24),
           (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)a2,
           a3,
           a4,
           v5);
}

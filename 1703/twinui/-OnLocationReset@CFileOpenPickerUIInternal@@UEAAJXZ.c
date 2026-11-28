/*
 * XREFs of ?OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1803912B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueueEventInvocation@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x18038E384 (--$QueueEventInvocation@VCFileOpenPickerUIInternal@@U-$ITypedEventHandler@PEAVFileOpenPickerUIIn.c)
 */

__int64 __fastcall CFileOpenPickerUIInternal::OnLocationReset(
        CFileOpenPickerUIInternal *this,
        unsigned int a2,
        PenWorkspace::Discover::RecentAppsCache *a3,
        Windows::Internal::TaskApartment a4)
{
  void *v5; // [rsp+20h] [rbp-18h]

  return STAThreadPool::QueueEventInvocation<CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>,IInspectable>(
           (CFileOpenPickerUIInternal *)((char *)this - 24),
           (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)a2,
           a3,
           a4,
           v5);
}

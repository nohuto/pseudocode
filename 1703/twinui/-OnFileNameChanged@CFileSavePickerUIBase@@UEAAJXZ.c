/*
 * XREFs of ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x180396210
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$QueueEventInvocation@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x180394454 (--$QueueEventInvocation@VCFileSavePickerUIBase@@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSavePickerUIBase::OnFileNameChanged(
        CFileSavePickerUIBase *this,
        unsigned int a2,
        PenWorkspace::Discover::RecentAppsCache *a3,
        Windows::Internal::TaskApartment a4)
{
  const wchar_t *StringRawBuffer; // rax
  unsigned __int64 v6; // rcx
  void *v8; // [rsp+20h] [rbp-28h]
  Windows::Internal::String strFileName; // [rsp+50h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    strFileName._hstring = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::Wrappers::SRWLock *, Windows::Internal::String *))(this[-1]._evtTargetFileRequested.addRemoveLock_.SRWLock_.Value
                                                                                             + 80))(
      &this[-1]._evtTargetFileRequested.addRemoveLock_,
      &strFileName);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(strFileName._hstring, 0LL);
      Template_z(v6, &Picker_FileSavePickerUI_FileNameChanged_Info, StringRawBuffer);
    }
    if ( strFileName._hstring )
      WindowsDeleteString(strFileName._hstring);
  }
  return STAThreadPool::QueueEventInvocation<CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,IInspectable>(
           (CFileSavePickerUIBase *)((char *)this - 8),
           (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)a2,
           a3,
           a4,
           v8);
}

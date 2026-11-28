/*
 * XREFs of _lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x18037C484
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IFileRemovedEventArgs_CInvoker_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::IFileRemovedEventArgs_____ptr64_CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64__CFileRemovedEventArgs__Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64______::_1_::dtor$2 @ 0x18037B172 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IFileRemo_ea_18037B172.c)
 *     _STAThreadPool::QueueEventInvocation_CFileOpenPickerUIInternal_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal_____ptr64_IInspectable_____ptr64__IInspectable__::_1_::dtor$3 @ 0x18038E43D (_STAThreadPool--QueueEventInvocation_CFileOpenPickerUIInternal_Windows--Foundation-_ea_18038E43D.c)
 *     _STAThreadPool::QueueEventInvocation_CFileSavePickerUIBase_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileSavePickerUI_____ptr64_IInspectable_____ptr64__IInspectable__::_1_::dtor$3 @ 0x18039450D (_STAThreadPool--QueueEventInvocation_CFileSavePickerUIBase_Windows--Foundation--ITy_ea_18039450D.c)
 *     _STAThreadPool::QueueEventInvocation_CFileSavePickerUIInternal_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileSavePickerUIInternal_____ptr64_IInspectable_____ptr64__IInspectable__::_1_::dtor$3 @ 0x1803945D5 (_STAThreadPool--QueueEventInvocation_CFileSavePickerUIInternal_Windows--Foundation-_ea_1803945D5.c)
 *     _STAThreadPool::QueueEventInvocation_CCachedFileUpdaterUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Provider::CachedFileUpdaterUI_____ptr64_IInspectable_____ptr64__IInspectable__::_1_::dtor$3 @ 0x180397FF1 (_STAThreadPool--QueueEventInvocation_CCachedFileUpdaterUI_Windows--Foundation--ITyp_ea_180397FF1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 3);
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1);
}

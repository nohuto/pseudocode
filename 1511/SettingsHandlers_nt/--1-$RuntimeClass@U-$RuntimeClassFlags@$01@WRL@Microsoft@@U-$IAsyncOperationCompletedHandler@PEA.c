/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UEAA@XZ @ 0x1800BC630
 * Callers:
 *     __WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand_____ptr64__Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand_____ptr64____::_2_::FTMEventDelegate::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800BE3F9 (__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--UI--Popups--IU.c)
 *     __WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::WebAuthenticationResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::Web::WebAuthenticationResult_____ptr64____::_2_::FTMEventDelegate::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801855E9 (__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Security--Auth.c)
 *     __WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::System::LaunchUriResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::System::LaunchUriResult_____ptr64____::_2_::FTMEventDelegate::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801986B9 (__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--System--Launch.c)
 *     __WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStream_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStream_____ptr64____::_2_::FTMEventDelegate::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801C8EC9 (__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Storage--Strea.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 36) = -1073741823;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
}

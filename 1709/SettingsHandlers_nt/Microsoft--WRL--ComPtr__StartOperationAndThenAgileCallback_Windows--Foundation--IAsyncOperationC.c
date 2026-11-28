/*
 * XREFs of Microsoft::WRL::ComPtr__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate_::_ComPtr__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate_ @ 0x180029D54
 * Callers:
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_1fe5af41e3340cfce068810459dd88d6____::_1_::dtor$0 @ 0x180029D46 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler__::_1_::dtor$1 @ 0x18008057B (_Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandl_ea_18008057B.c)
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8b70a79ca71f053f4edb123d569bc97c____::_1_::dtor$0 @ 0x1800E3813 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1800E3813.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::Invoke_::_1_::dtor$3 @ 0x18010C7DC (_SystemSettings--DataModel--CCHSPinyinIME_FileOpenPicker--Invoke_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker::Invoke_::_1_::dtor$3 @ 0x18010C93F (_SystemSettings--DataModel--CCHSPinyinIME_FileSavePicker--Invoke_--_1_--dtor$3.c)
 *     ?Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801946B0 (-Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::Invoke_::_1_::dtor$5 @ 0x1801949B0 (_SystemSettings--PenSettings--DevicesPenSetDesktopAppBase--Invoke_--_1_--dtor$5.c)
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_1_::dtor$0 @ 0x1801A54FB (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1801A54FB.c)
 *     _SystemSettings::DataModel::CImagePicker::Invoke_::_1_::dtor$4 @ 0x1801A875B (_SystemSettings--DataModel--CImagePicker--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate_::_ComPtr__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate_(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}

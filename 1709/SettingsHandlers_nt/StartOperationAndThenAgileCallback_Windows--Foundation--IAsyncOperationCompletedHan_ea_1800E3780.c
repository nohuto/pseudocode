/*
 * XREFs of StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8b70a79ca71f053f4edb123d569bc97c___ @ 0x1800E3780
 * Callers:
 *     ?Invoke@CCHSPinyinIME_FileOpenPicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010C690 (-Invoke@CCHSPinyinIME_FileOpenPicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010C7F0 (-Invoke@CCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8b70a79ca71f053f4edb123d569bc97c____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x1800EA80C (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1800EA80C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8b70a79ca71f053f4edb123d569bc97c___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  unsigned int v6; // edi

  v4 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8b70a79ca71f053f4edb123d569bc97c____::_2_::FTMEventDelegate::FTMEventDelegate(
           v5,
           a2);
  if ( v4 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v4);
  else
    v6 = -2147024882;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}

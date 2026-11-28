/*
 * XREFs of ??1?$ComPtr@VCFileUpdateResult@@@WRL@Microsoft@@QEAA@XZ @ 0x18048C898
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileUpdateResult_IFileUpdateResult_Windows::Storage::Provider::IFileUpdateRequest_____ptr64_&___ptr64_IShellItem_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18046EAA9 (_Microsoft--WRL--Details--MakeAndInitialize_CFileUpdateResult_IFileUpdateResult_Windows--Storage.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::AsyncOperation_Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__CUpdateFilesAsyncVectorViewResult_Windows::Internal::ComTaskPoolHandler_Windows::Internal::INilDelegate_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::AsyncOperationStub_Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__CUpdateFilesAsyncVectorViewResult__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__CUpdateFilesAsyncVectorViewResult_____ptr64_IUnknown_____ptr64__::_1_::dtor$0 @ 0x18048B4F4 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--AsyncOperation_Windows--Foundatio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileUpdateResult>::~ComPtr<CFileUpdateResult>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(result + 16) + 16LL))(result + 16);
  }
  return result;
}

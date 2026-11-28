/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800898E8
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x180088898 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate_ @ 0x180089A24 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--IAsyncOperati.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180089AC0 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180089CE0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(
        Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> *pOperation,
        HRESULT a2,
        WaitForCompletion::__l2::FTMEventDelegate *flags)
{
  int v4; // ebx
  unsigned int v5; // eax
  int v6; // ecx
  IAsyncInfo *ptr; // rcx
  unsigned int v9; // [rsp+20h] [rbp-30h]
  void *rgHandles[2]; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> spAsyncInfo; // [rsp+70h] [rbp+20h] BYREF
  HRESULT hr; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<`WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> >'::`2'::FTMEventDelegate> spCallback; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *> > spOperation; // [rsp+88h] [rbp+38h] BYREF

  spCallback.ptr_ = flags;
  hr = a2;
  spOperation.ptr_ = pOperation;
  if ( pOperation )
    pOperation->AddRef(pOperation);
  spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate_::InternalRelease();
  v4 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate_(&spCallback.ptr_);
  hr = v4;
  if ( v4 >= 0 )
  {
    v4 = pOperation->put_Completed(
           pOperation,
           (Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *> *)spCallback.ptr_);
    hr = v4;
    if ( v4 >= 0 )
    {
      rgHandles[0] = spCallback.ptr_->_hEventCompleted;
      rgHandles[1] = 0LL;
      v5 = SHProcessMessagesUntilEventsEx((HWND__ *)rgHandles[0], rgHandles, 1u, 0xFFFFFFFF, v9, 0);
      v6 = hr;
      if ( v5 == -1 )
        v6 = -2147467259;
      hr = v6;
      spAsyncInfo.ptr_ = 0LL;
      if ( v6 < 0 || spCallback.ptr_->_status == Started )
        goto LABEL_13;
      ptr = spAsyncInfo.ptr_;
      if ( !spAsyncInfo.ptr_ )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncInfo);
        if ( pOperation->QueryInterface(pOperation, &GUID_00000036_0000_0000_c000_000000000046, (void **)&spAsyncInfo) < 0 )
        {
LABEL_13:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncInfo);
          v4 = hr;
          goto LABEL_14;
        }
        ptr = spAsyncInfo.ptr_;
      }
      ptr->get_ErrorCode(ptr, &hr);
      goto LABEL_13;
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate_::InternalRelease();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
  return (unsigned int)v4;
}

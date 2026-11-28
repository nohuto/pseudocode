/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180217934
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x180218F1C (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180127838 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180127838.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64____::_2_::FTMEventDelegate_ @ 0x180217880 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--_ea_180217880.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *>>(
        Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *> *pOperation,
        HRESULT a2,
        void *flags)
{
  unsigned int v4; // ebx
  char v5; // bl
  void *hEventCompleted; // rcx
  int v7; // eax
  IAsyncInfo *ptr; // rcx
  int v9; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *> > spOperation; // [rsp+30h] [rbp-20h] BYREF
  void *rgHandles[2]; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> spAsyncInfo; // [rsp+70h] [rbp+20h] BYREF
  HRESULT hr; // [rsp+78h] [rbp+28h] BYREF
  void *dwHandleIndex; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<`WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *> >'::`2'::FTMEventDelegate> spCallback; // [rsp+88h] [rbp+38h] BYREF

  dwHandleIndex = flags;
  hr = a2;
  spOperation.ptr_ = pOperation;
  if ( pOperation )
    pOperation->AddRef(pOperation);
  spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spCallback);
  hr = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64____::_2_::FTMEventDelegate_(&spCallback.ptr_);
  v4 = hr;
  if ( hr >= 0 )
  {
    hr = pOperation->put_Completed(
           pOperation,
           (Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *> *)spCallback.ptr_);
    v4 = hr;
    if ( hr >= 0 )
    {
      v5 = 0;
      hEventCompleted = spCallback.ptr_->_hEventCompleted;
      rgHandles[1] = 0LL;
      rgHandles[0] = hEventCompleted;
      v7 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, rgHandles, (LPDWORD)&dwHandleIndex);
      hr = v7;
      if ( v7 >= 0 && (_DWORD)dwHandleIndex )
      {
        v7 = -2147023673;
        v5 = 1;
        hr = -2147023673;
      }
      ptr = 0LL;
      spAsyncInfo.ptr_ = 0LL;
      if ( v5 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncInfo);
        v9 = pOperation->QueryInterface(pOperation, &GUID_00000036_0000_0000_c000_000000000046, (void **)&spAsyncInfo);
        ptr = spAsyncInfo.ptr_;
        if ( v9 >= 0 )
        {
          spAsyncInfo.ptr_->Cancel(spAsyncInfo.ptr_);
          ptr = spAsyncInfo.ptr_;
        }
        v7 = hr;
      }
      if ( v7 < 0 || spCallback.ptr_->_status == Started )
        goto LABEL_18;
      if ( !ptr )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncInfo);
        if ( pOperation->QueryInterface(pOperation, &GUID_00000036_0000_0000_c000_000000000046, (void **)&spAsyncInfo) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncInfo);
          v4 = hr;
          goto LABEL_19;
        }
        ptr = spAsyncInfo.ptr_;
      }
      ptr->get_ErrorCode(ptr, &hr);
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&spCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
  return v4;
}

/*
 * XREFs of ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1803D50CC
 * Callers:
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x1803D2E50 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___ @ 0x1803CBB6C (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationWithProgressCompletedHandler_Window.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Management::Deployment::WaitForDeploymentOperation(
        unsigned int deploymentOperation,
        Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *waitMilliseconds,
        Windows::Foundation::IAsyncOperationProgressHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *a3,
        Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *progressHandler,
        Windows::Management::Deployment::IDeploymentResult **completedHandler)
{
  Windows::Management::Deployment::IDeploymentResult **completedEvent; // rdi
  HANDLE Event; // rax
  void *v8; // rsi
  signed int v9; // eax
  signed int v10; // ebx
  Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_53be92a041d4818adbf5e6c435934d57> *v11; // rax
  Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *ptr; // rcx
  DWORD v13; // eax
  signed int LastError; // eax
  Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_53be92a041d4818adbf5e6c435934d57> callback; // [rsp+28h] [rbp-18h] BYREF
  ABI::Windows::Foundation::AsyncStatus asyncStatus; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> asyncInfo; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> > errorCode; // [rsp+88h] [rbp+48h] BYREF

  errorCode.ptr_ = progressHandler;
  completedEvent = 0LL;
  completedHandler = 0LL;
  asyncInfo.ptr_ = 0LL;
  asyncStatus = Created;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  v8 = Event;
  if ( Event )
  {
    callback.completedEvent = Event;
    callback.completedHandler = 0LL;
    v11 = (Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_53be92a041d4818adbf5e6c435934d57> *)Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___(&errorCode, &callback);
    completedEvent = 0LL;
    if ( &callback != v11 )
    {
      completedEvent = (Windows::Management::Deployment::IDeploymentResult **)v11->completedEvent;
      v11->completedEvent = 0LL;
    }
    completedHandler = completedEvent;
    ptr = errorCode.ptr_;
    if ( errorCode.ptr_ )
    {
      errorCode.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( completedEvent )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncInfo);
      v10 = waitMilliseconds->QueryInterface(
              waitMilliseconds,
              &GUID_00000036_0000_0000_c000_000000000046,
              (void **)&asyncInfo);
      if ( v10 >= 0 )
      {
        v10 = waitMilliseconds->put_Completed(
                waitMilliseconds,
                (Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *)completedEvent);
        if ( v10 >= 0 )
        {
          v13 = WaitForSingleObject(v8, 0xFFFFFFFF);
          if ( v13 == 258 )
          {
            v10 = -2147023436;
          }
          else if ( v13 )
          {
            LastError = GetLastError();
            v10 = LastError;
            if ( LastError > 0 )
              v10 = (unsigned __int16)LastError | 0x80070000;
          }
          else
          {
            v10 = asyncInfo.ptr_->get_Status(asyncInfo.ptr_, &asyncStatus);
            if ( v10 >= 0 )
            {
              if ( asyncStatus == Stopped )
              {
                v10 = -2147009288;
              }
              else if ( asyncStatus == Destroyed )
              {
                LODWORD(errorCode.ptr_) = 0;
                v10 = asyncInfo.ptr_->get_ErrorCode(asyncInfo.ptr_, (HRESULT *)&errorCode);
                if ( v10 >= 0 )
                  v10 = (signed int)errorCode.ptr_;
              }
              asyncInfo.ptr_->Close(asyncInfo.ptr_);
            }
          }
        }
      }
    }
    else
    {
      v10 = -2147024882;
    }
    CloseHandle(v8);
  }
  else
  {
    v9 = GetLastError();
    v10 = v9;
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncInfo);
  if ( completedEvent )
  {
    completedHandler = 0LL;
    ((void (__fastcall *)(Windows::Management::Deployment::IDeploymentResult **))(*completedEvent)[2].__vftable)(completedEvent);
  }
  return (unsigned int)v10;
}

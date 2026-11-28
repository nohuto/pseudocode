/*
 * XREFs of ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x180218158
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18020E820 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77d92db1ea8f12fd3c712be8bb6ed3d5_____lambda_77d92db1ea8f12fd3c712be8bb6ed3d5___ @ 0x180217770 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_77d92db1ea8f1.c)
 */

__int64 __fastcall CAuthenticationManager::Authenticate(CAuthenticationManager *this)
{
  unsigned int dwBackgroundThreadContext; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_77d92db1ea8f12fd3c712be8bb6ed3d5> > > *v3; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_77d92db1ea8f12fd3c712be8bb6ed3d5> > *ptr; // rcx
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_77d92db1ea8f12fd3c712be8bb6ed3d5> > > result; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<CAuthenticationManager> spThis; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+68h] [rbp+38h] BYREF

  this->_AccountConnectionState = Connected;
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
  v8.ptr_ = (IAppLayoutItem *)this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
  dwBackgroundThreadContext = this->_dwBackgroundThreadContext;
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77d92db1ea8f12fd3c712be8bb6ed3d5_____lambda_77d92db1ea8f12fd3c712be8bb6ed3d5___(
         &result,
         (CAuthenticationManager::Authenticate::__l2::<lambda_77d92db1ea8f12fd3c712be8bb6ed3d5> *)&v8);
  pTask = v3->ptr_;
  v3->ptr_ = 0LL;
  ptr = result.ptr_;
  v11.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, dwBackgroundThreadContext, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  return v6;
}

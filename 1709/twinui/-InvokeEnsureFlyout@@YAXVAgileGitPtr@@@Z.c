/*
 * XREFs of ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x18043DE88
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18043E480 (wistd--_Func_impl_wistd--_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__ea_18043E480.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40___::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40_____lambda_d85c447bcb2eb9f9983104857da2ae40___ @ 0x18043DB50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40___--CTaskW.c)
 */

void __fastcall InvokeEnsureFlyout(AgileGitPtr gitController)
{
  IAgileReference_vtbl *v2; // rcx
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::IComPoolTask *v5; // rax
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<CGITCookieObject> v7; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = gitController._spAgileReference.ptr_->__vftable;
  v7.ptr_ = (CGITCookieObject *)v2;
  if ( v2 )
    (*((void (__fastcall **)(IAgileReference_vtbl *))v2->QueryInterface + 1))(v2);
  pTask = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40___::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40_____lambda_d85c447bcb2eb9f9983104857da2ae40___(
      v4,
      (IAgileReference **)&v7);
    pTask = v5;
  }
  v8.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(
    Any,
    None,
    CurrentThreadId,
    0,
    (Windows::Internal::ComTaskPool::CThread *)pTask,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v7);
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)gitController._spAgileReference.ptr_);
}

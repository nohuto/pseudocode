/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x18030F340
 * Callers:
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18030FAE8 (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x18030F478 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___(
        Windows::Internal::TaskApartment options,
        CancelPendingComTaskPoolTasks::__l14::<lambda_dff7b450e7eee25fd5a246545de8ddb9> *dwCallingContext,
        unsigned int apartment,
        Windows::Internal::IComPoolTask *a4)
{
  Windows::Internal::TaskOptions v5; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v6; // rax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+68h] [rbp+20h] BYREF

  v9.ptr_ = a4;
  v5 = (int)dwCallingContext;
  v6 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___(&v9, dwCallingContext);
  v7 = Windows::Internal::ComTaskPool::RunTask(Any, v5, apartment, 0, v6->ptr_, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}

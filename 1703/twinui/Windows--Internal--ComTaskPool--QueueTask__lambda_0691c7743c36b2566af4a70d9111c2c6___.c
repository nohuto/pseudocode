/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_0691c7743c36b2566af4a70d9111c2c6___ @ 0x1801FD72C
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_3415dc4e3a0934967d214041a9a66155___ @ 0x1801FD95C (CShellChromeControls--_RunAsyncTask__lambda_3415dc4e3a0934967d214041a9a66155___.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0691c7743c36b2566af4a70d9111c2c6___::CTaskWrapper__lambda_0691c7743c36b2566af4a70d9111c2c6_____lambda_0691c7743c36b2566af4a70d9111c2c6___ @ 0x1801FD420 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0691c7743c36b2566af4a70d9111c2c6___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_0691c7743c36b2566af4a70d9111c2c6___(
        Windows::Internal::TaskApartment lambda,
        CShellChromeControls::_RunAsyncTask::__l25::<lambda_0691c7743c36b2566af4a70d9111c2c6> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::IComPoolTask *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+50h] [rbp+18h] BYREF

  pTask = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0691c7743c36b2566af4a70d9111c2c6___::CTaskWrapper__lambda_0691c7743c36b2566af4a70d9111c2c6_____lambda_0691c7743c36b2566af4a70d9111c2c6___(
      v4,
      (__int64)apartment);
    pTask = v5;
  }
  v9.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(Any, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}

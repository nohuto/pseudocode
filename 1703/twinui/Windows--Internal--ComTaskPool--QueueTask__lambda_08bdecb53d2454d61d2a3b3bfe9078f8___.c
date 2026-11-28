/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___ @ 0x180317D90
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x180319100 (-DismissView@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ @ 0x18031CB90 (-DismissView@-$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ @ 0x18031E2B0 (-DismissView@-$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___::CTaskWrapper__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_____lambda_08bdecb53d2454d61d2a3b3bfe9078f8___ @ 0x18031C228 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___(
        Windows::Internal::TaskApartment lambda,
        CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView::__l2::<lambda_08bdecb53d2454d61d2a3b3bfe9078f8> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView::__l2::<lambda_08bdecb53d2454d61d2a3b3bfe9078f8> *v3; // rax
  Windows::Internal::IComPoolTask *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v8; // [rsp+50h] [rbp+18h] BYREF

  pTask = 0LL;
  v3 = (CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView::__l2::<lambda_08bdecb53d2454d61d2a3b3bfe9078f8> *)operator new(0x20uLL, &std::nothrow);
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___::CTaskWrapper__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_____lambda_08bdecb53d2454d61d2a3b3bfe9078f8___(v3);
    pTask = v4;
  }
  v8.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(Calling, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  return v6;
}

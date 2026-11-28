/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_ @ 0x1800B5D04
 * Callers:
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18008945C (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64___lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_ @ 0x1800B5D70 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aec193b40b7c9.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification::__l8::<lambda_aec193b40b7c92849621bc60c728a02d> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aec193b40b7c92849621bc60c728a02d> &> > *v5; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aec193b40b7c92849621bc60c728a02d> &> *ptr; // rcx
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aec193b40b7c92849621bc60c728a02d> &> > result; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______ptr64___lambda_aec193b40b7c92849621bc60c728a02d______ptr64_(
         &result,
         options);
  pTask = v5->ptr_;
  v5->ptr_ = 0LL;
  ptr = result.ptr_;
  v11.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, apartment, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v8;
}

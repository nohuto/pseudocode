/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@Z @ 0x18052A558
 * Callers:
 *     ?OnApplicationViewChanged@ScreenManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180133B60 (-OnApplicationViewChanged@ScreenManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@P.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@?$CTaskWrapper@V_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@Z @ 0x18052A4F4 (--$-0V_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@-$CTaskWrapper@V_lambda_5da5069c1ec2393567e9fe.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_5da5069c1ec2393567e9fe231930dfb9_>(
        __int64 a1,
        __int64 a2,
        char *a3,
        _QWORD *a4)
{
  char *v4; // rbx
  _QWORD *v6; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v8; // ebx
  char *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v4 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v4 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5da5069c1ec2393567e9fe231930dfb9_>::CTaskWrapper<_lambda_5da5069c1ec2393567e9fe231930dfb9_>(
                   v6,
                   a4);
  v10 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(2u, 0, CurrentThreadId, 0x64u, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}

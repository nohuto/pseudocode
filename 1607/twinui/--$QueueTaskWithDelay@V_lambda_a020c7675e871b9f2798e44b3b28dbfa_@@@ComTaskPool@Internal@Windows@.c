/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KKPEAPEAUIUnknown@@$$QEAV_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@Z @ 0x1804D5570
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1804D7E10 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@?$CTaskWrapper@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@Z @ 0x1804D50D8 (--$-0V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@-$CTaskWrapper@V_lambda_a020c7675e871b9f2798e4.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_a020c7675e871b9f2798e44b3b28dbfa_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DWORD a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _QWORD *v6; // rbx
  _QWORD *v9; // rax
  unsigned __int32 v10; // ebx

  v6 = 0LL;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a020c7675e871b9f2798e44b3b28dbfa_>::CTaskWrapper<_lambda_a020c7675e871b9f2798e44b3b28dbfa_>(
           v9,
           a6);
  a5 = v6;
  v10 = Windows::Internal::ComTaskPool::RunTask(1u, 4u, a3, a4, (__int64)v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((char **)&a5);
  return v10;
}

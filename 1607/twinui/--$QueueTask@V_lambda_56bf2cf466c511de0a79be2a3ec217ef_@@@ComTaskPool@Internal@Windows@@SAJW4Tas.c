/*
 * XREFs of ??$QueueTask@V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@Z @ 0x18003A518
 * Callers:
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x18003A480 (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV-$C.c)
 * Callees:
 *     ??$?0V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@?$CTaskWrapper@V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@Z @ 0x18003A5BC (--$-0V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@-$CTaskWrapper@V_lambda_56bf2cf466c511de0a79be.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_56bf2cf466c511de0a79be2a3ec217ef_>(
        unsigned int a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_56bf2cf466c511de0a79be2a3ec217ef_>::CTaskWrapper<_lambda_56bf2cf466c511de0a79be2a3ec217ef_>(
           v5,
           a2);
  v9 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0LL, CurrentThreadId, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}

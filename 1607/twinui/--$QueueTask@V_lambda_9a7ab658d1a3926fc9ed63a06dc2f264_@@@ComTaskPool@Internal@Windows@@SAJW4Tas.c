/*
 * XREFs of ??$QueueTask@V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@Z @ 0x18043189C
 * Callers:
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1804316D4 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@?$CTaskWrapper@V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@Z @ 0x1804315C4 (--$-0V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@-$CTaskWrapper@V_lambda_9a7ab658d1a3926fc9ed63.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_>(
        unsigned int a1,
        _QWORD *a2)
{
  char *v4; // rbx
  _QWORD *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v7; // ebx
  char *v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_>::CTaskWrapper<_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_>(
                   v5,
                   a2);
  v9 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}

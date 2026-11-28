/*
 * XREFs of ??$QueueTask@V_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@Z @ 0x180431818
 * Callers:
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180431768 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@?$CTaskWrapper@V_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@Z @ 0x180431554 (--$-0V_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@-$CTaskWrapper@V_lambda_7cbbfb4ffa6cd2a02d3753.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_7cbbfb4ffa6cd2a02d375391e106409b_>(
        unsigned int a1,
        _QWORD *a2)
{
  char *v4; // rbx
  _QWORD *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v7; // ebx
  char *v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7cbbfb4ffa6cd2a02d375391e106409b_>::CTaskWrapper<_lambda_7cbbfb4ffa6cd2a02d375391e106409b_>(
                   v5,
                   a2);
  v9 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}

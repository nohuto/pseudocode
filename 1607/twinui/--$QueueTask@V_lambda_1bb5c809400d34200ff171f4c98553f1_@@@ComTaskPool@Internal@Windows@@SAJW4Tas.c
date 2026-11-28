/*
 * XREFs of ??$QueueTask@V_lambda_1bb5c809400d34200ff171f4c98553f1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_1bb5c809400d34200ff171f4c98553f1_@@@Z @ 0x18043348C
 * Callers:
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x1804333FC (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YA.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_1bb5c809400d34200ff171f4c98553f1_@@@?$CTaskWrapper@V_lambda_1bb5c809400d34200ff171f4c98553f1_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_1bb5c809400d34200ff171f4c98553f1_@@@Z @ 0x18043338C (--$-0V_lambda_1bb5c809400d34200ff171f4c98553f1_@@@-$CTaskWrapper@V_lambda_1bb5c809400d34200ff171.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_1bb5c809400d34200ff171f4c98553f1_>(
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
    v4 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1bb5c809400d34200ff171f4c98553f1_>::CTaskWrapper<_lambda_1bb5c809400d34200ff171f4c98553f1_>(
                   v5,
                   a2);
  v9 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}

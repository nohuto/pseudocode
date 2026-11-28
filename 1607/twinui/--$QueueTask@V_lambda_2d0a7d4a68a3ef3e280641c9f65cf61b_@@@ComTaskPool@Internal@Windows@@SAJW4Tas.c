/*
 * XREFs of ??$QueueTask@V_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_@@@Z @ 0x180430934
 * Callers:
 *     ?SwitchItemDragEnded@CAsyncSwitchItemController@@UEAAXXZ @ 0x180431050 (-SwitchItemDragEnded@CAsyncSwitchItemController@@UEAAXXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_@@@ComTaskPool@Internal@Windows@@V_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_@@@Z @ 0x180430818 (--$Make@V-$CTaskWrapper@V_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_>(
        unsigned int a1,
        _QWORD *a2)
{
  char **v3; // rax
  char *v4; // rbx
  __int64 v5; // rcx
  DWORD CurrentThreadId; // eax
  unsigned __int32 v7; // ebx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  char *v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_>,_lambda_2d0a7d4a68a3ef3e280641c9f65cf61b_>(
                  &v9,
                  a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v9;
  v10 = v4;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v7;
}

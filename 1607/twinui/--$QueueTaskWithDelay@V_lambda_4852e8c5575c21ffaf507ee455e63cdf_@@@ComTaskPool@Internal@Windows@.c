/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_4852e8c5575c21ffaf507ee455e63cdf_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_4852e8c5575c21ffaf507ee455e63cdf_@@@Z @ 0x18052EDF0
 * Callers:
 *     ?SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z @ 0x180531C90 (-SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_4852e8c5575c21ffaf507ee455e63cdf_@@@ComTaskPool@Internal@Windows@@V_lambda_4852e8c5575c21ffaf507ee455e63cdf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4852e8c5575c21ffaf507ee455e63cdf_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_4852e8c5575c21ffaf507ee455e63cdf_@@@Z @ 0x18052EA7C (--$Make@V-$CTaskWrapper@V_lambda_4852e8c5575c21ffaf507ee455e63cdf_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_4852e8c5575c21ffaf507ee455e63cdf_>(
        __int64 a1,
        DWORD a2,
        _QWORD *a3,
        _QWORD *a4)
{
  char **v6; // rax
  char *v7; // rbx
  __int64 v8; // rcx
  DWORD CurrentThreadId; // eax
  unsigned __int32 v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  char *v13; // [rsp+38h] [rbp-10h] BYREF

  v6 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4852e8c5575c21ffaf507ee455e63cdf_>,_lambda_4852e8c5575c21ffaf507ee455e63cdf_>(
                  &v12,
                  a4);
  v7 = *v6;
  *v6 = 0LL;
  v8 = v12;
  v13 = v7;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = Windows::Internal::ComTaskPool::RunTask(2u, 0, CurrentThreadId, a2, (__int64)v7, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v13);
  return v10;
}

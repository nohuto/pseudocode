/*
 * XREFs of ??$QueueTask@V_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@Z @ 0x180510C20
 * Callers:
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1805173DC (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@?$CTaskWrapper@V_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@Z @ 0x18051016C (--$-0V_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@-$CTaskWrapper@V_lambda_962635a1310b4d17cb4c8c.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_962635a1310b4d17cb4c8c23b2e02f6f_>(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx
  void *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // ebx
  char *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_962635a1310b4d17cb4c8c23b2e02f6f_>::CTaskWrapper<_lambda_962635a1310b4d17cb4c8c23b2e02f6f_>(
                   (__int64)v4,
                   a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, (__int64)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  return v6;
}

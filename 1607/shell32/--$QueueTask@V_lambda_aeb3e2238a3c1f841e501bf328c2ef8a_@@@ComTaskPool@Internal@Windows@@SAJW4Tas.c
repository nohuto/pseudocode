/*
 * XREFs of ??$QueueTask@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@Z @ 0x1802B1044
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1802B15F0 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@Z @ 0x1802B0E24 (--$Make@V-$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Window.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_>()
{
  struct Windows::Internal::IComPoolTask **v0; // rax
  struct Windows::Internal::IComPoolTask *v1; // rbx
  __int64 v2; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF
  struct Windows::Internal::IComPoolTask *v7; // [rsp+58h] [rbp+20h] BYREF

  v0 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_>,_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_>(&v6);
  v1 = *v0;
  *v0 = 0LL;
  v2 = v6;
  v7 = v1;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v7);
  return v4;
}

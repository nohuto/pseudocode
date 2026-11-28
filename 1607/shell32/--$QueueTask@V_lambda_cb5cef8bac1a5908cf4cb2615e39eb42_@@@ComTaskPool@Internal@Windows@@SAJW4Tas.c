/*
 * XREFs of ??$QueueTask@V_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@Z @ 0x18056E638
 * Callers:
 *     ?OnServiceFailureOccured@TileDataLayerListener@@UEAAJXZ @ 0x18056E730 (-OnServiceFailureOccured@TileDataLayerListener@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@ComTaskPool@Internal@Windows@@V_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@Z @ 0x18056E5A0 (--$Make@V-$CTaskWrapper@V_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_>(
        __int64 a1,
        _QWORD *a2)
{
  struct Windows::Internal::IComPoolTask **v2; // rax
  struct Windows::Internal::IComPoolTask *v3; // rbx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  struct Windows::Internal::IComPoolTask *v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_>,_lambda_cb5cef8bac1a5908cf4cb2615e39eb42_>(
                                                    &v8,
                                                    a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  v9 = v3;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v9);
  return v6;
}

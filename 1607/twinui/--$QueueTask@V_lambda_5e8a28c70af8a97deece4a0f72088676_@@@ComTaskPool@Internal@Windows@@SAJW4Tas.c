/*
 * XREFs of ??$QueueTask@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5e8a28c70af8a97deece4a0f72088676_@@@Z @ 0x180140A3C
 * Callers:
 *     ??$_NotifyFrameEvent@V_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@Z @ 0x180140538 (--$_NotifyFrameEvent@V_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_5e8a28c70af8a97deece4a0f72088676_@@@Z @ 0x180140AAC (--$Make@V-$CTaskWrapper@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Window.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_5e8a28c70af8a97deece4a0f72088676_>(
        unsigned int a1)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5e8a28c70af8a97deece4a0f72088676_>,_lambda_5e8a28c70af8a97deece4a0f72088676_>(&v8);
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
  v6 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v6;
}

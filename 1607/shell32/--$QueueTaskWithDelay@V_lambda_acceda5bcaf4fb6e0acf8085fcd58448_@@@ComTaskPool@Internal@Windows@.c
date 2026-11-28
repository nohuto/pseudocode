/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_acceda5bcaf4fb6e0acf8085fcd58448_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_acceda5bcaf4fb6e0acf8085fcd58448_@@@Z @ 0x18002757C
 * Callers:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x1800261EC (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800A70D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_acceda5bcaf4fb6e0acf8085fcd58448_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  _QWORD *v10; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD *);
  v3 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    v3 = v6;
    *v6 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_acceda5bcaf4fb6e0acf8085fcd58448_>::`vftable';
  }
  v10 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(1LL, 0LL, CurrentThreadId, 1000LL, v3, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((_QWORD **)va);
  return v8;
}

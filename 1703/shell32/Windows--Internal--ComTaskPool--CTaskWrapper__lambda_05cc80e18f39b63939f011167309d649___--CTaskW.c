/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_05cc80e18f39b63939f011167309d649___::CTaskWrapper__lambda_05cc80e18f39b63939f011167309d649_____lambda_05cc80e18f39b63939f011167309d649___ @ 0x18029713C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_05cc80e18f39b63939f011167309d649___ @ 0x1802971EC (Windows--Internal--ComTaskPool--QueueTask__lambda_05cc80e18f39b63939f011167309d649___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180025848 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_05cc80e18f39b63939f011167309d649___::CTaskWrapper__lambda_05cc80e18f39b63939f011167309d649_____lambda_05cc80e18f39b63939f011167309d649___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &off_18050C2F0;
  a1[2] = 0LL;
  v4 = *a2;
  *a2 = 0LL;
  v5 = a1[2];
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  result = a1;
  a1[2] = v4;
  return result;
}

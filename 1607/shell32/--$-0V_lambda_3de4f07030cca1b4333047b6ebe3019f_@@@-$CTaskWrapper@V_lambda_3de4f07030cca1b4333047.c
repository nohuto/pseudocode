/*
 * XREFs of ??$?0V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@?$CTaskWrapper@V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@Z @ 0x180339560
 * Callers:
 *     ??$QueueTask@V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@Z @ 0x1803395D8 (--$QueueTask@V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800A70D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3de4f07030cca1b4333047b6ebe3019f_>::CTaskWrapper<_lambda_3de4f07030cca1b4333047b6ebe3019f_>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rbp
  _QWORD *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3de4f07030cca1b4333047b6ebe3019f_>::`vftable';
  a1[2] = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(a1 + 2);
  v4 = *a2;
  *a2 = 0LL;
  if ( a1[2] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[2] + 16LL))(a1[2]);
  result = a1;
  a1[2] = v4;
  return result;
}

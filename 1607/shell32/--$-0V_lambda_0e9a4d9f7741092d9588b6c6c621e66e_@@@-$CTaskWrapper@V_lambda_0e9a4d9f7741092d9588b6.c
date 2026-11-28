/*
 * XREFs of ??$?0V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@?$CTaskWrapper@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@Z @ 0x1800852E0
 * Callers:
 *     ??$QueueTask@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@Z @ 0x180085224 (--$QueueTask@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800A70D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>::CTaskWrapper<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>(
        __int64 a1,
        __int64 a2)
{
  char v4; // al
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>::`vftable';
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  v4 = *(_BYTE *)(a2 + 16);
  v5 = (_QWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( (_QWORD *)(a1 + 40) != v5 )
  {
    *(_QWORD *)(a1 + 40) = *v5;
    *v5 = 0LL;
  }
  return a1;
}

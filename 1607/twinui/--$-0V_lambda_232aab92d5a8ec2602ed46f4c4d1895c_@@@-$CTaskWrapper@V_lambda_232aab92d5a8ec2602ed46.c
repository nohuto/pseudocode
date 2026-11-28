/*
 * XREFs of ??$?0V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@?$CTaskWrapper@V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@Z @ 0x18042C490
 * Callers:
 *     ??$QueueTask@V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@Z @ 0x18042C4F4 (--$QueueTask@V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x18004C0C0 (--0CMarshaledInterface@@QEAA@$$QEAV0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_232aab92d5a8ec2602ed46f4c4d1895c_>::CTaskWrapper<_lambda_232aab92d5a8ec2602ed46f4c4d1895c_>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_232aab92d5a8ec2602ed46f4c4d1895c_>::`vftable';
  v4 = (_QWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a1 + 32 != a2 + 16 )
  {
    *(_QWORD *)(a1 + 32) = *v4;
    *v4 = 0LL;
  }
  CMarshaledInterface::CMarshaledInterface((_QWORD *)(a1 + 40), (_QWORD *)(a2 + 24));
  return a1;
}

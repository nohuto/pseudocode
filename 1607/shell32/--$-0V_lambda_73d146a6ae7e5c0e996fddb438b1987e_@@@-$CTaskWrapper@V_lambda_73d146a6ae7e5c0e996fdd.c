/*
 * XREFs of ??$?0V_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@?$CTaskWrapper@V_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@Z @ 0x180316520
 * Callers:
 *     ??$QueueTask@V_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@Z @ 0x1803168E4 (--$QueueTask@V_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800A70D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_73d146a6ae7e5c0e996fddb438b1987e_>::CTaskWrapper<_lambda_73d146a6ae7e5c0e996fddb438b1987e_>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_73d146a6ae7e5c0e996fddb438b1987e_>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 16) = 1;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 24);
  result = a1;
  *(_OWORD *)(a1 + 44) = *(_OWORD *)(a2 + 28);
  return result;
}

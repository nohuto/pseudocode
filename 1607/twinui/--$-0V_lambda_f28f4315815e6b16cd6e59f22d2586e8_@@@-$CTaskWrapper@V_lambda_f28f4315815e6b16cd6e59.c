/*
 * XREFs of ??$?0V_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@?$CTaskWrapper@V_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@Z @ 0x18028990C
 * Callers:
 *     ??$QueueTask@V_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@Z @ 0x180289978 (--$QueueTask@V_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x18004C0C0 (--0CMarshaledInterface@@QEAA@$$QEAV0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f28f4315815e6b16cd6e59f22d2586e8_>::CTaskWrapper<_lambda_f28f4315815e6b16cd6e59f22d2586e8_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f28f4315815e6b16cd6e59f22d2586e8_>::`vftable';
  CMarshaledInterface::CMarshaledInterface(a1 + 2, (_QWORD *)a2);
  *(_QWORD *)(v4 + 8) = 0LL;
  v5 = (_QWORD *)(a2 + 8);
  if ( v4 + 8 != a2 + 8 )
  {
    *(_QWORD *)(v4 + 8) = *v5;
    *v5 = 0LL;
  }
  *(_DWORD *)(v4 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(v4 + 20) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(v4 + 24) = *(_DWORD *)(a2 + 24);
  return a1;
}

/*
 * XREFs of ??$?0V_lambda_5d2bd63e65ea7a13ca0e04ef55b4ee4a_@@@?$CTaskWrapper@V_lambda_5d2bd63e65ea7a13ca0e04ef55b4ee4a_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_5d2bd63e65ea7a13ca0e04ef55b4ee4a_@@@Z @ 0x180301E78
 * Callers:
 *     ??$QueueTask@V_lambda_5d2bd63e65ea7a13ca0e04ef55b4ee4a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5d2bd63e65ea7a13ca0e04ef55b4ee4a_@@@Z @ 0x180302150 (--$QueueTask@V_lambda_5d2bd63e65ea7a13ca0e04ef55b4ee4a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5d2bd63e65ea7a13ca0e04ef55b4ee4a_>::CTaskWrapper<_lambda_5d2bd63e65ea7a13ca0e04ef55b4ee4a_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5d2bd63e65ea7a13ca0e04ef55b4ee4a_>::`vftable';
  v4 = a2 + 2;
  a1[3] = a2[1];
  a1[4] = 0LL;
  if ( a1 + 4 != a2 + 2 )
  {
    a1[4] = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 3;
  a1[5] = 0LL;
  if ( a1 + 5 != a2 + 3 )
  {
    a1[5] = *v5;
    *v5 = 0LL;
  }
  return a1;
}

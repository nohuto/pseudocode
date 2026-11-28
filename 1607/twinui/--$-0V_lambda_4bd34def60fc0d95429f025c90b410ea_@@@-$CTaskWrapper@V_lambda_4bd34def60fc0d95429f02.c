/*
 * XREFs of ??$?0V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Z @ 0x180039914
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Z @ 0x1800398B8 (--$Make@V-$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4bd34def60fc0d95429f025c90b410ea_>::CTaskWrapper<_lambda_4bd34def60fc0d95429f025c90b410ea_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4bd34def60fc0d95429f025c90b410ea_>::`vftable';
  v4 = a2 + 1;
  a1[2] = *a2;
  a1[3] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[3] = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 2;
  a1[4] = 0LL;
  if ( a1 + 4 != a2 + 2 )
  {
    a1[4] = *v5;
    *v5 = 0LL;
  }
  v6 = a2 + 3;
  a1[5] = 0LL;
  if ( a1 + 5 != a2 + 3 )
  {
    a1[5] = *v6;
    *v6 = 0LL;
  }
  return a1;
}

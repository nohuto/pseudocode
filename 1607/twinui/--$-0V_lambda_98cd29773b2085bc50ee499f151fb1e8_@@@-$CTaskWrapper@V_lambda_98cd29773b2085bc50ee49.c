/*
 * XREFs of ??$?0V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@?$CTaskWrapper@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@Z @ 0x1800CE0B4
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@Z @ 0x1801A293C (--$Make@V-$CTaskWrapper@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98cd29773b2085bc50ee499f151fb1e8_>::CTaskWrapper<_lambda_98cd29773b2085bc50ee499f151fb1e8_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98cd29773b2085bc50ee499f151fb1e8_>::`vftable';
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a2 + 1;
  a1[3] = 0LL;
  if ( a1 + 3 != v4 )
  {
    a1[3] = *v4;
    *v4 = 0LL;
  }
  return a1;
}

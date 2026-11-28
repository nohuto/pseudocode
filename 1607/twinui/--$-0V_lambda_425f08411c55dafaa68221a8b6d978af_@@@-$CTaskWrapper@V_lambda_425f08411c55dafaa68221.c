/*
 * XREFs of ??$?0V_lambda_425f08411c55dafaa68221a8b6d978af_@@@?$CTaskWrapper@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_425f08411c55dafaa68221a8b6d978af_@@@Z @ 0x180060784
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Windows@@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_425f08411c55dafaa68221a8b6d978af_@@@Z @ 0x18006063C (--$Make@V-$CTaskWrapper@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_425f08411c55dafaa68221a8b6d978af_>::CTaskWrapper<_lambda_425f08411c55dafaa68221a8b6d978af_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_425f08411c55dafaa68221a8b6d978af_>::`vftable';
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

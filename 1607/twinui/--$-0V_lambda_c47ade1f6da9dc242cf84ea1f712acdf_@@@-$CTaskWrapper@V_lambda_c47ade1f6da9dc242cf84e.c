/*
 * XREFs of ??$?0V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@?$CTaskWrapper@V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@Z @ 0x1800267BC
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@ComTaskPool@Internal@Windows@@V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@Z @ 0x180026714 (--$Make@V-$CTaskWrapper@V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c47ade1f6da9dc242cf84ea1f712acdf_>::CTaskWrapper<_lambda_c47ade1f6da9dc242cf84ea1f712acdf_>(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c47ade1f6da9dc242cf84ea1f712acdf_>::`vftable';
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  a1[3] = a2[1];
  a1[4] = a2[2];
  a1[5] = a2[3];
  return a1;
}

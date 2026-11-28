/*
 * XREFs of ??$?0V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@?$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@Z @ 0x180367538
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@Z @ 0x1803685D0 (--$Make@V-$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@$$QEAV01@@Z @ 0x180368DC4 (--0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_258955e7fbcf9cf5f77188523172bb4c_>::CTaskWrapper<_lambda_258955e7fbcf9cf5f77188523172bb4c_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_258955e7fbcf9cf5f77188523172bb4c_>::`vftable';
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a2 + 1;
  a1[3] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[3] = *v4;
    *v4 = 0LL;
  }
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(
    a1 + 4,
    a2 + 2);
  return a1;
}

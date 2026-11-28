/*
 * XREFs of ??$?0V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Z @ 0x180187214
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Z @ 0x180187168 (--$Make@V-$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_30d525971f4d08cd0badaed62f21cd4d_>::CTaskWrapper<_lambda_30d525971f4d08cd0badaed62f21cd4d_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_30d525971f4d08cd0badaed62f21cd4d_>::`vftable';
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a2[1];
  v5 = a2 + 2;
  a1[3] = v4;
  a1[4] = 0LL;
  if ( a1 + 4 != v5 )
  {
    a1[4] = *v5;
    *v5 = 0LL;
  }
  a1[5] = v5[1];
  return a1;
}

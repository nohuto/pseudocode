/*
 * XREFs of ??$?0V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Z @ 0x1800CAF40
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Z @ 0x1800CB06C (--$Make@V-$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800B9560 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802DF160 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9c19f0f537a0696ab8de1d57391187a_>::CTaskWrapper<_lambda_d9c19f0f537a0696ab8de1d57391187a_>(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9c19f0f537a0696ab8de1d57391187a_>::`vftable';
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  a1[3] = a2[1];
  std::wstring::wstring(a1 + 4, a2 + 2);
  std::wstring::wstring(a1 + 8, a2 + 6);
  return a1;
}

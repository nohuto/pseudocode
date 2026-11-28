/*
 * XREFs of ??$?0V_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@?$CTaskWrapper@V_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@Z @ 0x1802F1CA4
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@ComTaskPool@Internal@Windows@@V_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@Z @ 0x1802F21D8 (--$Make@V-$CTaskWrapper@V_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_>::CTaskWrapper<_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eca6a9028bfb1e70f9ffaa5858947bbf_>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 16);
  *(_BYTE *)(a1 + 33) = *(_BYTE *)(a2 + 17);
  return a1;
}

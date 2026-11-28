/*
 * XREFs of ??$?0V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@?$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@Z @ 0x18047D1A4
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@Z @ 0x18047D75C (--$Make@V-$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x1804747A0 (--0-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_319e580b8c8fe99d3abe75e08ddebadc_>::CTaskWrapper<_lambda_319e580b8c8fe99d3abe75e08ddebadc_>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_319e580b8c8fe99d3abe75e08ddebadc_>::`vftable';
  CSmuggledObject<CFileSavePickerUIBase>::CSmuggledObject<CFileSavePickerUIBase>(a1 + 16, a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  v4 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 32);
  return a1;
}

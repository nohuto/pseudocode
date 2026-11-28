/*
 * XREFs of ??$?0V_lambda_c82fda0345a04800e408c63c25663ec5_@@@?$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_c82fda0345a04800e408c63c25663ec5_@@@Z @ 0x1803A9C20
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_c82fda0345a04800e408c63c25663ec5_@@@Z @ 0x1803ADC84 (--$Make@V-$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180085970 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c82fda0345a04800e408c63c25663ec5_>::CTaskWrapper<_lambda_c82fda0345a04800e408c63c25663ec5_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c82fda0345a04800e408c63c25663ec5_>::`vftable';
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  std::wstring::wstring(a1 + 32, (_QWORD *)(a2 + 16));
  return a1;
}

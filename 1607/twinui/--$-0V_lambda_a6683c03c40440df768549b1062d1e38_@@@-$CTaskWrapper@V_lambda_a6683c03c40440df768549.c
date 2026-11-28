/*
 * XREFs of ??$?0V_lambda_a6683c03c40440df768549b1062d1e38_@@@?$CTaskWrapper@V_lambda_a6683c03c40440df768549b1062d1e38_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_a6683c03c40440df768549b1062d1e38_@@@Z @ 0x1802F1BE0
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_a6683c03c40440df768549b1062d1e38_@@@ComTaskPool@Internal@Windows@@V_lambda_a6683c03c40440df768549b1062d1e38_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a6683c03c40440df768549b1062d1e38_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a6683c03c40440df768549b1062d1e38_@@@Z @ 0x1802F1EC8 (--$Make@V-$CTaskWrapper@V_lambda_a6683c03c40440df768549b1062d1e38_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6683c03c40440df768549b1062d1e38_>::CTaskWrapper<_lambda_a6683c03c40440df768549b1062d1e38_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6683c03c40440df768549b1062d1e38_>::`vftable';
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 12);
  v5 = (_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 28) = v4;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_QWORD *)(a1 + 32) != v5 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  return a1;
}

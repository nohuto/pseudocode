/*
 * XREFs of ??$?0V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@?$CTaskWrapper@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_5fcf5b21a0fdf18632378617e1676823_@@@Z @ 0x180452FA8
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Windows@@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_5fcf5b21a0fdf18632378617e1676823_@@@Z @ 0x180453008 (--$Make@V-$CTaskWrapper@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fcf5b21a0fdf18632378617e1676823_>::CTaskWrapper<_lambda_5fcf5b21a0fdf18632378617e1676823_>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fcf5b21a0fdf18632378617e1676823_>::`vftable';
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 32) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  result = a1;
  *(_BYTE *)(a1 + 40) = 0;
  *((_BYTE *)a2 + 24) = 1;
  return result;
}

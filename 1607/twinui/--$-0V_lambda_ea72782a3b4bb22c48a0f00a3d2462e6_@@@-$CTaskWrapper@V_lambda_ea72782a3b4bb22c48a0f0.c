/*
 * XREFs of ??$?0V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@?$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Z @ 0x180458C04
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Z @ 0x180458C90 (--$Make@V-$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>::CTaskWrapper<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>::`vftable';
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 32) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  *(_BYTE *)(a1 + 40) = 0;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 56) = a2[5];
  *(_QWORD *)(a1 + 64) = a2[6];
  v5 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_QWORD *)(a1 + 48) = v5;
  result = a1;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a2 + 56) = 1;
  return result;
}

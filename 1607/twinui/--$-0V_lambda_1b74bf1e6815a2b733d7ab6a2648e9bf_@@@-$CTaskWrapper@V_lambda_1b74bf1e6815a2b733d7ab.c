/*
 * XREFs of ??$?0V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@?$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@Z @ 0x18016CE48
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@Z @ 0x18016CD90 (--$Make@V-$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_>::CTaskWrapper<_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  v4 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v4;
    *v4 = 0LL;
  }
  *(_BYTE *)(a1 + 48) = *(_BYTE *)(a2 + 32);
  return a1;
}

/*
 * XREFs of ??$?0V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@?$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@Z @ 0x1801061C4
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@Z @ 0x180106250 (--$Make@V-$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1a0458faa9eb0afafa21d8806d05367a_>::CTaskWrapper<_lambda_1a0458faa9eb0afafa21d8806d05367a_>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1a0458faa9eb0afafa21d8806d05367a_>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 24 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a2 + 28);
  return a1;
}

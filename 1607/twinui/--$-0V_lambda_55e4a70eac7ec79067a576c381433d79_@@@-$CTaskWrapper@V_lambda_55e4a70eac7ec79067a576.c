/*
 * XREFs of ??$?0V_lambda_55e4a70eac7ec79067a576c381433d79_@@@?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_55e4a70eac7ec79067a576c381433d79_@@@Z @ 0x18002A594
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_55e4a70eac7ec79067a576c381433d79_@@@Z @ 0x18002A1CC (--$Make@V-$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_55e4a70eac7ec79067a576c381433d79_>::CTaskWrapper<_lambda_55e4a70eac7ec79067a576c381433d79_>(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // r8
  __int64 v5; // rcx
  char v6; // al
  _QWORD *v7; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_55e4a70eac7ec79067a576c381433d79_>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    v5 = *v4;
    *v4 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v5;
  }
  v6 = *(_BYTE *)(a2 + 16);
  v7 = (_QWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 32) = v6;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( (_QWORD *)(a1 + 40) != v7 )
  {
    *(_QWORD *)(a1 + 40) = *v7;
    *v7 = 0LL;
  }
  return a1;
}

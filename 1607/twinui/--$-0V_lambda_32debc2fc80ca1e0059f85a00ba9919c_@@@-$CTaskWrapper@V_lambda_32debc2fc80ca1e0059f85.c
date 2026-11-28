/*
 * XREFs of ??$?0V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@?$CTaskWrapper@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@Z @ 0x180295A5C
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@ComTaskPool@Internal@Windows@@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@Z @ 0x180295B54 (--$Make@V-$CTaskWrapper@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_32debc2fc80ca1e0059f85a00ba9919c_>::CTaskWrapper<_lambda_32debc2fc80ca1e0059f85a00ba9919c_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_32debc2fc80ca1e0059f85a00ba9919c_>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 8);
  v4 = *(_QWORD *)(a2 + 16);
  v5 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( (_QWORD *)(a1 + 40) != v5 )
  {
    *(_QWORD *)(a1 + 40) = *v5;
    *v5 = 0LL;
  }
  return a1;
}

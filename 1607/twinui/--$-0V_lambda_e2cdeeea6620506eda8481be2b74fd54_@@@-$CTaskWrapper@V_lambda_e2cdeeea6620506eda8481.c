/*
 * XREFs of ??$?0V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@?$CTaskWrapper@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@Z @ 0x180361D14
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Windows@@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@Z @ 0x180361E90 (--$Make@V-$CTaskWrapper@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e2cdeeea6620506eda8481be2b74fd54_>::CTaskWrapper<_lambda_e2cdeeea6620506eda8481be2b74fd54_>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e2cdeeea6620506eda8481be2b74fd54_>::`vftable';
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
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  result = a1;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a2 + 24) = 1;
  return result;
}

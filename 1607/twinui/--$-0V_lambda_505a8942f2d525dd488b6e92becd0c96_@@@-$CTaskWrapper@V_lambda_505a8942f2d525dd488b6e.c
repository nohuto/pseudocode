/*
 * XREFs of ??$?0V_lambda_505a8942f2d525dd488b6e92becd0c96_@@@?$CTaskWrapper@V_lambda_505a8942f2d525dd488b6e92becd0c96_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_505a8942f2d525dd488b6e92becd0c96_@@@Z @ 0x180334888
 * Callers:
 *     ??$QueueTask@V_lambda_505a8942f2d525dd488b6e92becd0c96_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_505a8942f2d525dd488b6e92becd0c96_@@@Z @ 0x180335980 (--$QueueTask@V_lambda_505a8942f2d525dd488b6e92becd0c96_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_505a8942f2d525dd488b6e92becd0c96_>::CTaskWrapper<_lambda_505a8942f2d525dd488b6e92becd0c96_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_505a8942f2d525dd488b6e92becd0c96_>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 32);
  v4 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = v4;
  *(_BYTE *)(a1 + 56) = 0;
  *(_BYTE *)(a2 + 40) = 1;
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 96);
  v5 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = v5;
  result = a1;
  *(_BYTE *)(a1 + 120) = 0;
  *(_BYTE *)(a2 + 104) = 1;
  return result;
}

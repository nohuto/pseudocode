/*
 * XREFs of ??$?0V_lambda_091c209d8816eaf0003c18bb19c83586_@@@?$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_091c209d8816eaf0003c18bb19c83586_@@@Z @ 0x1804A43DC
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_091c209d8816eaf0003c18bb19c83586_@@@Z @ 0x1804A45FC (--$Make@V-$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_091c209d8816eaf0003c18bb19c83586_>::CTaskWrapper<_lambda_091c209d8816eaf0003c18bb19c83586_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_091c209d8816eaf0003c18bb19c83586_>::`vftable';
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a2 + 48) = 1;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 76) = *(_DWORD *)(a2 + 60);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 80);
  v5 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = v5;
  *(_BYTE *)(a1 + 104) = 0;
  *(_BYTE *)(a2 + 88) = 1;
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 112);
  v6 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a2 + 112) = 0LL;
  *(_QWORD *)(a2 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = v6;
  result = a1;
  *(_BYTE *)(a1 + 136) = 0;
  *(_BYTE *)(a2 + 120) = 1;
  return result;
}

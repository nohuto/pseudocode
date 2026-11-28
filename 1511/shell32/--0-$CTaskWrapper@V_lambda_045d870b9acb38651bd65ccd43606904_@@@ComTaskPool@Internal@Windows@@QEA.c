/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_045d870b9acb38651bd65ccd43606904_@@@Z @ 0x1802CBDB0
 * Callers:
 *     ??$QueueTask@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_045d870b9acb38651bd65ccd43606904_@@@Z @ 0x1802CBCE4 (--$QueueTask@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180124CB0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_045d870b9acb38651bd65ccd43606904_>::CTaskWrapper<_lambda_045d870b9acb38651bd65ccd43606904_>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_045d870b9acb38651bd65ccd43606904_>::`vftable';
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 16), (const struct AgileGitPtr *)a2);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 16) = 1;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 24);
  result = a1;
  *(_OWORD *)(a1 + 44) = *(_OWORD *)(a2 + 28);
  return result;
}

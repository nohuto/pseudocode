/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@Z @ 0x18029A0C8
 * Callers:
 *     ??$QueueTask@V_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@Z @ 0x18029A22C (--$QueueTask@V_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180124CB0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_15d9a8d806fdf05803cf5028c93957d3_>,_lambda_15d9a8d806fdf05803cf5028c93957d3_ const &>(
        _QWORD *a1,
        const struct AgileGitPtr *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_15d9a8d806fdf05803cf5028c93957d3_>::`vftable';
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)(v5 + 2), a2);
    v5[3] = *((_QWORD *)a2 + 1);
    v5[4] = *((_QWORD *)a2 + 2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

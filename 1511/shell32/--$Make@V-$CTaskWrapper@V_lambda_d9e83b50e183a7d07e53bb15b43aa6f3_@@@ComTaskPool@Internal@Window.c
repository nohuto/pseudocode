/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@Z @ 0x1805A6100
 * Callers:
 *     ??$QueueTask@V_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@Z @ 0x1805A61A0 (--$QueueTask@V_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180124CB0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_>,_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_ const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9e83b50e183a7d07e53bb15b43aa6f3_>::`vftable';
    v5[2] = *a2;
    v5[3] = a2[1];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@Z @ 0x1804C8C68
 * Callers:
 *     ??$QueueTask@V_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@Z @ 0x1804C8E30 (--$QueueTask@V_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180124CB0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_>,_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_ const &>(
        _QWORD *a1,
        _DWORD *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_>::`vftable';
    v5[4] = *a2;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

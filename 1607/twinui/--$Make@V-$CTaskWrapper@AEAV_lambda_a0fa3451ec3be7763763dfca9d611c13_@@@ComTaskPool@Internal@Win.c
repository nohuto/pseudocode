/*
 * XREFs of ??$Make@V?$CTaskWrapper@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@Z @ 0x18003C670
 * Callers:
 *     ??$WrapWithTask@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@Z @ 0x18003C634 (--$WrapWithTask@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@SA.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a0fa3451ec3be7763763dfca9d611c13_ &>,_lambda_a0fa3451ec3be7763763dfca9d611c13_ &>(
        _QWORD *a1,
        __int64 a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a0fa3451ec3be7763763dfca9d611c13_ &>::`vftable';
    v5[1] = *(_OWORD *)a2;
    v5[2] = *(_OWORD *)(a2 + 16);
    *((_QWORD *)v5 + 6) = *(_QWORD *)(a2 + 32);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

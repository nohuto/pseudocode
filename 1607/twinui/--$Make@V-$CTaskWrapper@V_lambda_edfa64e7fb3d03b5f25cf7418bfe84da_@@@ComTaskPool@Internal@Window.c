/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@Z @ 0x180029C9C
 * Callers:
 *     ??$WrapWithTask@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@Z @ 0x180029D14 (--$WrapWithTask@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::_lambda_edfa64e7fb3d03b5f25cf7418bfe84da__0 @ 0x180027778 (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--_lambda_edfa64e7fb3d03b5f25cf7418bfe84da__0.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_>,_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_>::`vftable';
    lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::_lambda_edfa64e7fb3d03b5f25cf7418bfe84da__0(v5 + 2, a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

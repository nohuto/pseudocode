/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Windows@@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_f46f9a56bbb4479dec5c593822765b97_@@@Z @ 0x1804B3750
 * Callers:
 *     ??$WrapWithTask@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_f46f9a56bbb4479dec5c593822765b97_@@@Z @ 0x1804B3F2C (--$WrapWithTask@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_f46f9a56bbb4479dec5c593822765b97_::_lambda_f46f9a56bbb4479dec5c593822765b97_ @ 0x1804B4218 (_lambda_f46f9a56bbb4479dec5c593822765b97_--_lambda_f46f9a56bbb4479dec5c593822765b97_.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f46f9a56bbb4479dec5c593822765b97_>,_lambda_f46f9a56bbb4479dec5c593822765b97_>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f46f9a56bbb4479dec5c593822765b97_>::`vftable';
    lambda_f46f9a56bbb4479dec5c593822765b97_::_lambda_f46f9a56bbb4479dec5c593822765b97_(v5 + 2, a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

/*
 * XREFs of ??$Make@V?$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@Z @ 0x180081840
 * Callers:
 *     ??$QueueTask@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@Z @ 0x1800817D8 (--$QueueTask@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800A70D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_43d501189a5ee336f4416eeede688869_ &>,_lambda_43d501189a5ee336f4416eeede688869_ &>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_43d501189a5ee336f4416eeede688869_ &>::`vftable';
    v5[2] = *a2;
    v5[3] = a2[1];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5 + 3);
    v5[4] = a2[2];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5 + 4);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@Z @ 0x1802B0E24
 * Callers:
 *     ??$QueueTask@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@Z @ 0x1802B1044 (--$QueueTask@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800A70D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1802B1200 (--0-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP_ea_1802B1200.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_>,_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_>(
        _QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx

  *a1 = 0LL;
  v2 = (char *)operator new((DirectUI *)0x148, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v2);
    *(_QWORD *)v3 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_>::`vftable';
    wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(v3 + 16));
    *((_QWORD *)v3 + 2) = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}

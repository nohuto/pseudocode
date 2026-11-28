/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_fd9a777dd33e71b29480b7fb20267ff9_@@@ComTaskPool@Internal@Windows@@V_lambda_fd9a777dd33e71b29480b7fb20267ff9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_fd9a777dd33e71b29480b7fb20267ff9_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_fd9a777dd33e71b29480b7fb20267ff9_@@@Z @ 0x18038A950
 * Callers:
 *     ??$QueueTask@V_lambda_fd9a777dd33e71b29480b7fb20267ff9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_fd9a777dd33e71b29480b7fb20267ff9_@@@Z @ 0x18038A9F0 (--$QueueTask@V_lambda_fd9a777dd33e71b29480b7fb20267ff9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fd9a777dd33e71b29480b7fb20267ff9_>,_lambda_fd9a777dd33e71b29480b7fb20267ff9_>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  _QWORD *v6; // rcx

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fd9a777dd33e71b29480b7fb20267ff9_>::`vftable';
    v6 = (_QWORD *)(a2 + 16);
    v5[4] = *(_DWORD *)a2;
    *((_QWORD *)v5 + 3) = *(_QWORD *)(a2 + 8);
    *((_QWORD *)v5 + 4) = 0LL;
    if ( v5 + 8 != (_DWORD *)(a2 + 16) )
    {
      *((_QWORD *)v5 + 4) = *v6;
      *v6 = 0LL;
    }
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

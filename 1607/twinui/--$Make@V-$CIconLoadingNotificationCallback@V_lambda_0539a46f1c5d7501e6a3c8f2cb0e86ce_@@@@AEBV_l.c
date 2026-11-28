/*
 * XREFs of ??$Make@V?$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@AEBV_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@@12@AEBV_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@Z @ 0x180149CEC
 * Callers:
 *     ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@YAJAEBV_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@AEBU_GUID@@PEAPEAX@Z @ 0x180149AAC (--$CIconLoadingNotificationCallback_CreateInstance@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CIconLoadingNotificationCallback<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>,_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_ const &>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v4 + 3) = 1;
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderNotifications,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    *v5 = &CIconLoadingNotificationCallback<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>::`vftable';
    v7 = *a2;
    v5[2] = *a2;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v5[3] = a2[1];
    v8 = a2[2];
    v5[4] = v8;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

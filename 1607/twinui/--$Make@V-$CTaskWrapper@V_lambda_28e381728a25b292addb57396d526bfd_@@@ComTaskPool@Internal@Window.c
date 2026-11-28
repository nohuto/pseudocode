/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@V_lambda_28e381728a25b292addb57396d526bfd_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_28e381728a25b292addb57396d526bfd_@@@Z @ 0x1800BD7C8
 * Callers:
 *     ??$WrapWithTask@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_28e381728a25b292addb57396d526bfd_@@@Z @ 0x1800BD78C (--$WrapWithTask@V_lambda_28e381728a25b292addb57396d526bfd_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>,_lambda_28e381728a25b292addb57396d526bfd_>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  int v7; // eax
  _QWORD *v8; // rdi

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v4 = &IMiracastDeviceChallengeListener::`vftable';
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v4[3] = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    if ( v5 + 4 != (_DWORD *)a2 )
    {
      *((_QWORD *)v5 + 2) = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0LL;
    }
    v7 = *(_DWORD *)(a2 + 8);
    v8 = (_QWORD *)(a2 + 16);
    v5[6] = v7;
    *((_QWORD *)v5 + 4) = 0LL;
    if ( v5 + 8 != (_DWORD *)v8 )
    {
      *((_QWORD *)v5 + 4) = *v8;
      *v8 = 0LL;
    }
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

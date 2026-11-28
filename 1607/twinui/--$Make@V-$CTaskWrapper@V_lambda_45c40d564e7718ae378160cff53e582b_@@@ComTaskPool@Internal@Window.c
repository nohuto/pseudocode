/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_45c40d564e7718ae378160cff53e582b_@@@ComTaskPool@Internal@Windows@@V_lambda_45c40d564e7718ae378160cff53e582b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_45c40d564e7718ae378160cff53e582b_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_45c40d564e7718ae378160cff53e582b_@@@Z @ 0x18017C258
 * Callers:
 *     ??$WrapWithTask@V_lambda_45c40d564e7718ae378160cff53e582b_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_45c40d564e7718ae378160cff53e582b_@@@Z @ 0x18017C21C (--$WrapWithTask@V_lambda_45c40d564e7718ae378160cff53e582b_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_45c40d564e7718ae378160cff53e582b_>,_lambda_45c40d564e7718ae378160cff53e582b_>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  _QWORD *v7; // rcx

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v4 = &IMiracastDeviceChallengeListener::`vftable';
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v4[3] = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_45c40d564e7718ae378160cff53e582b_>::`vftable';
    v7 = (_QWORD *)(a2 + 8);
    *((_QWORD *)v5 + 2) = *(_QWORD *)a2;
    *((_QWORD *)v5 + 3) = 0LL;
    if ( v5 + 6 != (_DWORD *)(a2 + 8) )
    {
      *((_QWORD *)v5 + 3) = *v7;
      *v7 = 0LL;
    }
    *((_QWORD *)v5 + 4) = *(_QWORD *)(a2 + 16);
    v5[10] = *(_DWORD *)(a2 + 24);
    v5[11] = *(_DWORD *)(a2 + 28);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

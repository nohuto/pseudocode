/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@ComTaskPool@Internal@Windows@@V_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@Z @ 0x1802F2050
 * Callers:
 *     ??$WrapWithTask@V_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@Z @ 0x1802F2948 (--$WrapWithTask@V_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cb7dc9aacdd84c31e99625f95c4eec33_>,_lambda_cb7dc9aacdd84c31e99625f95c4eec33_>(
        _QWORD *a1,
        _WORD *a2)
{
  _WORD *v4; // rax
  _WORD *v5; // rbx
  _QWORD *v6; // rcx

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cb7dc9aacdd84c31e99625f95c4eec33_>::`vftable';
    v6 = a2 + 4;
    v5[8] = *a2;
    *((_QWORD *)v5 + 3) = 0LL;
    if ( v5 + 12 != a2 + 4 )
    {
      *((_QWORD *)v5 + 3) = *v6;
      *v6 = 0LL;
    }
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

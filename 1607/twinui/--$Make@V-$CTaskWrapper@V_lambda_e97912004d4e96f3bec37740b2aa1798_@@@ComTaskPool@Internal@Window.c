/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_e97912004d4e96f3bec37740b2aa1798_@@@Z @ 0x1800BE7AC
 * Callers:
 *     ??$WrapWithTask@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_e97912004d4e96f3bec37740b2aa1798_@@@Z @ 0x1800BE88C (--$WrapWithTask@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e97912004d4e96f3bec37740b2aa1798_>,_lambda_e97912004d4e96f3bec37740b2aa1798_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rsi

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *v4 = &IMiracastDeviceChallengeListener::`vftable';
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    *((_DWORD *)v4 + 3) = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e97912004d4e96f3bec37740b2aa1798_>::`vftable';
    v5[2] = 0LL;
    if ( v5 + 2 != a2 )
    {
      v5[2] = *a2;
      *a2 = 0LL;
    }
    v5[3] = a2[1];
    v7 = a2[2];
    v8 = a2 + 3;
    v5[4] = v7;
    v5[5] = 0LL;
    if ( v5 + 5 != v8 )
    {
      v5[5] = *v8;
      *v8 = 0LL;
    }
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

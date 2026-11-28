/*
 * XREFs of ??$Make@V?$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@Z @ 0x1801803D8
 * Callers:
 *     ??$WrapWithTask@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@Z @ 0x18018039C (--$WrapWithTask@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@SA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18053ABF8 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@UIAppli.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c8630673a814e2fb22477552a9f5b9f1_ &>,_lambda_c8630673a814e2fb22477552a9f5b9f1_ &>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  __int64 v7; // rcx

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *v4 = &IMiracastDeviceChallengeListener::`vftable';
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    *((_DWORD *)v4 + 3) = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c8630673a814e2fb22477552a9f5b9f1_ &>::`vftable';
    v7 = *a2;
    v5[2] = *a2;
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v7);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

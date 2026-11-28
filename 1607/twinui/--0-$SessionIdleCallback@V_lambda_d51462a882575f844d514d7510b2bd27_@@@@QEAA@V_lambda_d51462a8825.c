/*
 * XREFs of ??0?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@QEAA@V_lambda_d51462a882575f844d514d7510b2bd27_@@@Z @ 0x180191F08
 * Callers:
 *     ??$Make@V?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@AEAV_lambda_d51462a882575f844d514d7510b2bd27_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@@12@AEAV_lambda_d51462a882575f844d514d7510b2bd27_@@@Z @ 0x180191E90 (--$Make@V-$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@AEAV_lambda_d51462a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ @ 0x180191F74 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>::SessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>(
        __int64 a1,
        __int64 *a2)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &SessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>::`vftable';
  lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(a1 + 16, a2);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  return a1;
}

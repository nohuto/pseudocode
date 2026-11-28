/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_490320615667f8bfe50cb2d44e4f2300_@@@Z @ 0x18059A178
 * Callers:
 *     ??$QueueTask@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_490320615667f8bfe50cb2d44e4f2300_@@@Z @ 0x18059A100 (--$QueueTask@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x180007F80 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180124CB0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@AEBV01@@Z @ 0x18059A1E4 (--0UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_490320615667f8bfe50cb2d44e4f2300_>::CTaskWrapper<_lambda_490320615667f8bfe50cb2d44e4f2300_>(
        __int64 a1,
        _BYTE *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_490320615667f8bfe50cb2d44e4f2300_>::`vftable';
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(a1 + 16), (const struct CMarshaledInterface *)a2);
  CMarshaledInterface::CMarshaledInterface(
    (CMarshaledInterface *)(a1 + 24),
    (const struct CMarshaledInterface *)(a2 + 8));
  *(_BYTE *)(a1 + 32) = a2[16];
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::UPTM_CreateUserPinnedTileShortcut(
    (AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)(a1 + 40),
    (const struct AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)(a2 + 24));
  return a1;
}

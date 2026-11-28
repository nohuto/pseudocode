/*
 * XREFs of ??$Start@$$V@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x180311E7C
 * Callers:
 *     ?UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x180312C40 (-UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180094628 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x18031287C (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 */

MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *__fastcall MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::Start<>(
        MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "UnsubscribeFromServicesActivity",
    a3);
  result->__vftable = (MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity_vtbl *)MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::`vftable';
  MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::StartActivity(result);
  return result;
}

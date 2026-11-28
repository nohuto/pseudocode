/*
 * XREFs of ??$Start@$$V@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041EDA8
 * Callers:
 *     ?UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804216B0 (-UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D72C0 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420654 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 */

MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *__fastcall MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::Start<>(
        MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *this)
{
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"UnsubscribeFromServicesActivity");
  *(_QWORD *)this = &MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::`vftable';
  MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::StartActivity(this);
  return this;
}

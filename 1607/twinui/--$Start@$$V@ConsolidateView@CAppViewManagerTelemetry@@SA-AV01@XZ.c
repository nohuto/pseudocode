/*
 * XREFs of ??$Start@$$V@ConsolidateView@CAppViewManagerTelemetry@@SA?AV01@XZ @ 0x180299F44
 * Callers:
 *     ?ConsolidateView@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@0@Z @ 0x18029B6B0 (-ConsolidateView@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@0@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180038734 (--0-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@ConsolidateView@CAppViewManagerTelemetry@@QEAAXXZ @ 0x18029D33C (-StartActivity@ConsolidateView@CAppViewManagerTelemetry@@QEAAXXZ.c)
 */

CAppViewManagerTelemetry::ConsolidateView *__fastcall CAppViewManagerTelemetry::ConsolidateView::Start<>(
        CAppViewManagerTelemetry::ConsolidateView *this)
{
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ConsolidateView");
  *(_QWORD *)this = &CAppViewManagerTelemetry::ConsolidateView::`vftable';
  CAppViewManagerTelemetry::ConsolidateView::StartActivity(this);
  return this;
}

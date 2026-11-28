/*
 * XREFs of ??$Start@$$V@SplitView@CAppViewManagerTelemetry@@SA?AV01@XZ @ 0x18029A024
 * Callers:
 *     ?SplitView@CAppViewManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@PEAPEAU3@@Z @ 0x18029D120 (-SplitView@CAppViewManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@PEAPEAU3@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180038734 (--0-$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@SplitView@CAppViewManagerTelemetry@@QEAAXXZ @ 0x18029DE68 (-StartActivity@SplitView@CAppViewManagerTelemetry@@QEAAXXZ.c)
 */

CAppViewManagerTelemetry::SplitView *__fastcall CAppViewManagerTelemetry::SplitView::Start<>(
        CAppViewManagerTelemetry::SplitView *this)
{
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SplitView");
  *(_QWORD *)this = &CAppViewManagerTelemetry::SplitView::`vftable';
  CAppViewManagerTelemetry::SplitView::StartActivity(this);
  return this;
}

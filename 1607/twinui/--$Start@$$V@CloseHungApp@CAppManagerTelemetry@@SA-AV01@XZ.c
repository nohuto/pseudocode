/*
 * XREFs of ??$Start@$$V@CloseHungApp@CAppManagerTelemetry@@SA?AV01@XZ @ 0x18028C604
 * Callers:
 *     ?HandleFrameWindowGhosted@CApplicationManager@@UEAAXPEAUHWND__@@@Z @ 0x18028F390 (-HandleFrameWindowGhosted@CApplicationManager@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BE040 (--0-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@CloseHungApp@CAppManagerTelemetry@@QEAAXXZ @ 0x180291958 (-StartActivity@CloseHungApp@CAppManagerTelemetry@@QEAAXXZ.c)
 */

CAppManagerTelemetry::CloseHungApp *__fastcall CAppManagerTelemetry::CloseHungApp::Start<>(
        CAppManagerTelemetry::CloseHungApp *this)
{
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"CloseHungApp");
  *(_QWORD *)this = &CAppManagerTelemetry::CloseHungApp::`vftable';
  CAppManagerTelemetry::CloseHungApp::StartActivity(this);
  return this;
}

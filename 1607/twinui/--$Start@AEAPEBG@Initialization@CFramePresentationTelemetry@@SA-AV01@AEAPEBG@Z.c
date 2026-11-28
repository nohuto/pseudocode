/*
 * XREFs of ??$Start@AEAPEBG@Initialization@CFramePresentationTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18018838C
 * Callers:
 *     ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z @ 0x1800BC024 (-RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAU.c)
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BE040 (--0-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@Initialization@CFramePresentationTelemetry@@QEAAXPEBG@Z @ 0x1801882B0 (-StartActivity@Initialization@CFramePresentationTelemetry@@QEAAXPEBG@Z.c)
 */

CFramePresentationTelemetry::Initialization *__fastcall CFramePresentationTelemetry::Initialization::Start<unsigned short const * &>(
        CFramePresentationTelemetry::Initialization *this,
        const WCHAR **a2)
{
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"Initialization");
  *(_QWORD *)this = &CFramePresentationTelemetry::Initialization::`vftable';
  CFramePresentationTelemetry::Initialization::StartActivity(this, *a2);
  return this;
}

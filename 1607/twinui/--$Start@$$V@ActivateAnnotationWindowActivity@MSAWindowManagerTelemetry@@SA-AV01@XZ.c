/*
 * XREFs of ??$Start@$$V@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ECC8
 * Callers:
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F3E0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D72C0 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420344 (-StartActivity@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 */

MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *__fastcall MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::Start<>(
        MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *this)
{
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ActivateAnnotationWindowActivity");
  *(_QWORD *)this = &MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::`vftable';
  MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::StartActivity(this);
  return this;
}

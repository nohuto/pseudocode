/*
 * XREFs of ??$Start@$$V@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ED00
 * Callers:
 *     ?DeactivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F750 (-DeactivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D72C0 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420408 (-StartActivity@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 */

MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity *__fastcall MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity::Start<>(
        MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity *this)
{
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DeactivateAnnotationWindowActivity");
  *(_QWORD *)this = &MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity::`vftable';
  MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity::StartActivity(this);
  return this;
}

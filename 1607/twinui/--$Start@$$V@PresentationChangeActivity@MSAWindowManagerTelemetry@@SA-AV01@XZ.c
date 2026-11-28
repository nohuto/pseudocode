/*
 * XREFs of ??$Start@$$V@PresentationChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ED70
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@MsaWindowManagerImpl@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180422360 (-_OnClientWindowReadyForPresentationChanged@MsaWindowManagerImpl@@AEAAJPEAUIClientWindowState@Vi.c)
 * Callees:
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D72C0 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420590 (-StartActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 */

MSAWindowManagerTelemetry::PresentationChangeActivity *__fastcall MSAWindowManagerTelemetry::PresentationChangeActivity::Start<>(
        MSAWindowManagerTelemetry::PresentationChangeActivity *this)
{
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"PresentationChangeActivity");
  *(_QWORD *)this = &MSAWindowManagerTelemetry::PresentationChangeActivity::`vftable';
  MSAWindowManagerTelemetry::PresentationChangeActivity::StartActivity(this);
  return this;
}
